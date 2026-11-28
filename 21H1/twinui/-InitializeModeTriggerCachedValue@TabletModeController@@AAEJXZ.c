/*
 * XREFs of ?InitializeModeTriggerCachedValue@TabletModeController@@AAEJXZ @ 0x100ED3DB
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QAEJXZ @ 0x10106759 (-RuntimeClassInitialize@TabletModeController@@QAEJXZ.c)
 *     ?PersistModeTriggerCachedValue@TabletModeController@@AAEJXZ @ 0x103B4F04 (-PersistModeTriggerCachedValue@TabletModeController@@AAEJXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?CreateShellSessionSubKey@@YGJPBGKPA_NPAPAUHKEY__@@@Z @ 0x100EDE8D (-CreateShellSessionSubKey@@YGJPBGKPA_NPAPAUHKEY__@@@Z.c)
 */

int __thiscall TabletModeController::InitializeModeTriggerCachedValue(TabletModeController *this)
{
  HKEY *v2; // esi
  void *v3; // eax
  void *v4; // ebx
  int result; // eax
  void *DWORD; // esi
  bool *v7; // [esp+0h] [ebp-18h]
  const unsigned __int16 *v8; // [esp+0h] [ebp-18h]
  unsigned int v9; // [esp+0h] [ebp-18h]
  HKEY *v10; // [esp+4h] [ebp-14h]
  char *v11; // [esp+4h] [ebp-14h]
  const char *v12; // [esp+4h] [ebp-14h]
  int v13; // [esp+8h] [ebp-10h]
  int pvData; // [esp+10h] [ebp-8h] BYREF
  unsigned __int16 var1; // [esp+17h] [ebp-1h] BYREF
  int retaddr; // [esp+1Ch] [ebp+4h]

  v2 = (HKEY *)((char *)this + 440);
  if ( *((_DWORD *)this + 110) )
    return 0;
  v3 = (void *)CreateShellSessionSubKey(&var1, (unsigned int)this + 440, v7, v10);
  v4 = v3;
  if ( (int)v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      928,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      v3,
      (unsigned int)v8,
      v11,
      v13);
    return (int)v4;
  }
  if ( (_BYTE)var1 )
    return 0;
  DWORD = (void *)SHRegGetDWORD(0, *v2, L"ModeTriggerCachedValue", &pvData, v8, (unsigned int *)v11);
  if ( (int)DWORD >= 0 )
  {
    *((_DWORD *)this + 109) = pvData;
    return 0;
  }
  result = -2147024894;
  if ( DWORD != (void *)-2147024894 )
  {
    wil::details::in1diag3::Return_Hr(
      936,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      DWORD,
      v9,
      v12,
      v13);
    return (int)DWORD;
  }
  return result;
}
