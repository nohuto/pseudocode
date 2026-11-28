/*
 * XREFs of ?Current@NewMenuExtIterator@@QAE_NPAUNEWOBJECTINFO@@PAPAUHKEY__@@@Z @ 0x69C76F2A
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z @ 0x69C7B6FE (-_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Current@CCoSimpleArrayIterator@@QAEPAUNewMenuEntry@@XZ @ 0x69C76F13 (-Current@CCoSimpleArrayIterator@@QAEPAUNewMenuEntry@@XZ.c)
 *     ?GetCurrentSource@NewMenuExtIterator@@AAE?AW4NewMenuExtSource@@XZ @ 0x69C771F0 (-GetCurrentSource@NewMenuExtIterator@@AAE-AW4NewMenuExtSource@@XZ.c)
 *     ?GetShellNewInfoFromStateRepository@@YGJPAUNewMenuEntry@@PAUNEWOBJECTINFO@@PA_N@Z @ 0x69C7756E (-GetShellNewInfoFromStateRepository@@YGJPAUNewMenuEntry@@PAUNEWOBJECTINFO@@PA_N@Z.c)
 *     ?IsDone@NewMenuExtIterator@@QAE_NXZ @ 0x69C77F5A (-IsDone@NewMenuExtIterator@@QAE_NXZ.c)
 *     ?_HasShellNew@@YGHPBGPAPAUHKEY__@@PAUNEWOBJECTINFO@@@Z @ 0x69C7B4A2 (-_HasShellNew@@YGHPBGPAPAUHKEY__@@PAUNEWOBJECTINFO@@@Z.c)
 */

char __thiscall NewMenuExtIterator::Current(unsigned __int16 ***this, struct NEWOBJECTINFO *a2, HKEY *a3)
{
  char CurrentSource; // al
  void *ShellNewInfoFromStateRepository; // eax
  size_t v7; // [esp-4h] [ebp-DD4h]
  struct NEWOBJECTINFO *v8; // [esp+0h] [ebp-DD0h]
  unsigned int v9; // [esp+0h] [ebp-DD0h]
  unsigned int v10; // [esp+0h] [ebp-DD0h]
  bool *v11; // [esp+4h] [ebp-DCCh]
  const char *v12; // [esp+4h] [ebp-DCCh]
  const unsigned __int16 *v13; // [esp+4h] [ebp-DCCh]
  int v14; // [esp+8h] [ebp-DC8h]
  _BYTE v15[3523]; // [esp+Ch] [ebp-DC4h] BYREF
  char v16; // [esp+DCFh] [ebp-1h] BYREF

  LODWORD(v7) = 3520;
  memset(v15, 0, v7);
  v16 = 0;
  qmemcpy(a2, v15, 0xDC0u);
  *a3 = 0;
  if ( !NewMenuExtIterator::IsDone((NewMenuExtIterator *)this) )
  {
    CurrentSource = NewMenuExtIterator::GetCurrentSource(this);
    if ( (CurrentSource & 2) != 0 )
    {
      CCoSimpleArrayIterator::Current((CCoSimpleArrayIterator *)*this);
      ShellNewInfoFromStateRepository = (void *)GetShellNewInfoFromStateRepository((struct NewMenuEntry *)&v16, v8, v11);
      if ( (int)ShellNewInfoFromStateRepository < 0 )
LABEL_9:
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\newmenu.cpp",
          ShellNewInfoFromStateRepository,
          v9,
          v12,
          v14);
    }
    else if ( (CurrentSource & 1) != 0
           && !StrChrW(*this[1], 0x5Cu)
           && _HasShellNew((const unsigned __int16 *)a2, (HKEY *)v8, (struct NEWOBJECTINFO *)v11) )
    {
      ShellNewInfoFromStateRepository = (void *)StringCchCopyW(255, (char *)a2 + 3008, *this[1], v10, v13);
      if ( (int)ShellNewInfoFromStateRepository >= 0 )
        return 1;
      goto LABEL_9;
    }
  }
  return v16;
}
