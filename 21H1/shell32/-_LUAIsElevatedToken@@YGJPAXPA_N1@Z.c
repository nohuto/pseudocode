/*
 * XREFs of ?_LUAIsElevatedToken@@YGJPAXPA_N1@Z @ 0x698FAB0D
 * Callers:
 *     _SHIsAppElevated@8 @ 0x698FAAD7 (_SHIsAppElevated@8.c)
 *     ?_GetServerInfo@@YGJPBGABU_GUID@@PAGIPAH@Z @ 0x69935400 (-_GetServerInfo@@YGJPBGABU_GUID@@PAGIPAH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

NTSTATUS __userpurge _LUAIsElevatedToken@<eax>(_BYTE *a1@<edx>, void *a2@<ecx>, _BYTE *a3, bool *a4, bool *a5)
{
  NTSTATUS result; // eax
  int v8; // [esp+Ch] [ebp-10h] BYREF
  ULONG ReturnLength; // [esp+10h] [ebp-Ch] BYREF
  int TokenInformation; // [esp+14h] [ebp-8h] BYREF

  *a3 = 0;
  TokenInformation = 1;
  *a1 = 0;
  result = NtQueryInformationToken(a2, TokenElevationType, &TokenInformation, 4u, &ReturnLength);
  if ( result >= 0 )
  {
    if ( TokenInformation == 2
      || TokenInformation == 1
      && (*a3 = 0, result = NtQueryInformationToken(a2, TokenElevation, &v8, 4u, &ReturnLength), result >= 0)
      && v8 )
    {
      *a1 = 1;
    }
  }
  return result;
}
