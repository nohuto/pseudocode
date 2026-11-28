/*
 * XREFs of ?IsAppContainerToken@@YGJPAXPA_N@Z @ 0x103CFC8D
 * Callers:
 *     ?IsRunningInAppContainer@@YGJPAXPA_N@Z @ 0x103CFD26 (-IsRunningInAppContainer@@YGJPAXPA_N@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall IsAppContainerToken(void *a1, bool *a2)
{
  unsigned int v3; // ebx
  int v4; // eax
  signed int v5; // eax
  bool v6; // sf
  ULONG ReturnLength; // [esp+8h] [ebp-8h] BYREF
  int TokenInformation; // [esp+Ch] [ebp-4h] BYREF

  v3 = 0;
  *a2 = 0;
  TokenInformation = 0;
  ReturnLength = 0;
  v4 = NtQueryInformationToken(a1, TokenIsAppContainer, &TokenInformation, 4u, &ReturnLength);
  if ( v4 < 0 )
  {
    v5 = RtlNtStatusToDosError(v4);
    v3 = v5;
    v6 = v5 < 0;
    if ( v5 > 0 )
    {
      v3 = (unsigned __int16)v5 | 0x80070000;
      v6 = 1;
    }
    if ( !v6 )
      return -2147467259;
  }
  else
  {
    *a2 = TokenInformation != 0;
  }
  return v3;
}
