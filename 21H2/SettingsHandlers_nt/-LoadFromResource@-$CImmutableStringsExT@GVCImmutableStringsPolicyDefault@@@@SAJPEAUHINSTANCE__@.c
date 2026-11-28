/*
 * XREFs of ?LoadFromResource@?$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAUHINSTANCE__@@IPEAPEAG@Z @ 0x180085894
 * Callers:
 *     ?GetProperty@CAltActivationLaunchClient@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800800D0 (-GetProperty@CAltActivationLaunchClient@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x18020596C (-LogError@CProviderUtils@@SAXJI@Z.c)
 * Callees:
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x1800863A0 (-CreateInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086528 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008659C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CImmutableStringsExT<unsigned short,CImmutableStringsPolicyDefault>::LoadFromResource(
        HMODULE hModule,
        unsigned __int16 a2)
{
  char v2; // bl
  HRSRC Resource; // rax
  signed int LastError; // eax
  unsigned int v6; // ebx
  __int64 v7; // rcx
  HGLOBAL v8; // rax
  unsigned __int16 *v9; // rax
  __int64 v10; // rdx
  char *v11; // rcx
  int i; // ebx
  char *v13; // rcx
  int Internal; // eax

  v2 = a2;
  Resource = FindResourceExW(hModule, (LPCWSTR)6, (LPCWSTR)((a2 >> 4) + 1), 0);
  if ( !Resource || (v8 = LoadResource(hModule, Resource)) == 0LL || (v9 = (unsigned __int16 *)LockResource(v8)) == 0LL )
  {
    LastError = GetLastError();
    if ( LastError )
    {
      v6 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v6 = LastError;
    }
    else
    {
      v6 = -2147467259;
    }
    v7 = v6;
    goto LABEL_13;
  }
  v10 = *v9;
  v11 = (char *)(v9 + 1);
  for ( i = v2 & 0xF; i; --i )
  {
    v13 = &v11[2 * v10];
    v10 = *(unsigned __int16 *)v13;
    v11 = v13 + 2;
  }
  Internal = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v11);
  v6 = Internal;
  if ( Internal < 0 )
  {
    v7 = (unsigned int)Internal;
LABEL_13:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  return v6;
}
