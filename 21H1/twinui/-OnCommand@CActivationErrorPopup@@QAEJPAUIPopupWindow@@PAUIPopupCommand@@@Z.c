/*
 * XREFs of ?OnCommand@CActivationErrorPopup@@QAEJPAUIPopupWindow@@PAUIPopupCommand@@@Z @ 0x101AE6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAGI@Z @ 0x100B413A (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAGI@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?_Close@CActivationErrorPopup@@AAEXXZ @ 0x101AEDC7 (-_Close@CActivationErrorPopup@@AAEXXZ.c)
 *     ?_GetErrorMessage@CActivationErrorPopup@@QAEJAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x101AF188 (-_GetErrorMessage@CActivationErrorPopup@@QAEJAAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Win.c)
 */

int __thiscall CActivationErrorPopup::OnCommand(
        CActivationErrorPopup *this,
        struct IPopupWindow *a2,
        struct IPopupCommand *a3)
{
  int v4; // ebx
  void *ErrorMessage; // eax
  int LastError; // esi
  int v7; // ecx
  _WORD *v8; // ecx
  int v10; // esi
  HGLOBAL v11; // eax
  LPVOID v12; // eax
  void *v13; // eax
  SIZE_T v15; // [esp-4h] [ebp-34h]
  void *v16; // [esp+0h] [ebp-30h]
  const char *v17; // [esp+4h] [ebp-2Ch]
  const char *v18; // [esp+8h] [ebp-28h]
  HANDLE hMem; // [esp+Ch] [ebp-24h]
  int v20; // [esp+10h] [ebp-20h] BYREF
  HANDLE v21; // [esp+14h] [ebp-1Ch] BYREF
  HGLOBAL (__stdcall *v22)(HGLOBAL); // [esp+18h] [ebp-18h] BYREF
  int v23; // [esp+24h] [ebp-Ch] BYREF
  int v24; // [esp+28h] [ebp-8h]
  int v25; // [esp+2Ch] [ebp-4h]
  int retaddr; // [esp+34h] [ebp+4h]

  v4 = (*(int (__thiscall **)(_DWORD, struct IPopupCommand *, int *))(*(_DWORD *)a3 + 16))(
         *(_DWORD *)(*(_DWORD *)a3 + 16),
         a3,
         &v20);
  if ( v4 < 0 )
    return v4;
  if ( v20 == 10617 )
  {
    *((_DWORD *)this + 8) = 1;
    goto LABEL_28;
  }
  if ( v20 != 13648 )
  {
    *((_DWORD *)this + 8) = 3;
LABEL_28:
    CActivationErrorPopup::_Close(this);
    return v4;
  }
  v23 = 0;
  v24 = 0;
  v25 = 0;
  ErrorMessage = (void *)CActivationErrorPopup::_GetErrorMessage((int)this, (int)&v23);
  LastError = (int)ErrorMessage;
  if ( (int)ErrorMessage < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      2274,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
      ErrorMessage,
      HIDWORD(v15),
      v17,
      (int)v18);
LABEL_25:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v23);
    return LastError;
  }
  v7 = v24;
  if ( v24 == -1 )
  {
    v8 = (_WORD *)v23;
    if ( v23 )
    {
      while ( *v8++ )
        ;
      v7 = ((int)v8 - v23 - 2) >> 1;
    }
    else
    {
      v7 = 0;
    }
    v24 = v7;
  }
  v10 = 2 * v7 + 2;
  LODWORD(v15) = v10;
  v11 = GlobalAlloc(2u, v15);
  hMem = v11;
  if ( !v11 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (wil::details::in1diag3 *)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
                  v16,
                  (unsigned int)v17,
                  v18);
    goto LABEL_23;
  }
  v12 = GlobalLock(v11);
  v13 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                  &v23,
                  v12,
                  v10);
  LastError = (int)v13;
  if ( (int)v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      2285,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
      v13,
      (unsigned int)v16,
      v17,
      (int)v18);
LABEL_22:
    GlobalUnlock(hMem);
LABEL_23:
    if ( hMem )
    {
      v21 = hMem;
      v22 = GlobalFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v22, &v21);
    }
    goto LABEL_25;
  }
  if ( !OpenClipboard(0) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (wil::details::in1diag3 *)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
                  v16,
                  (unsigned int)v17,
                  v18);
    goto LABEL_22;
  }
  if ( !EmptyClipboard() || !SetClipboardData(0xDu, hMem) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (wil::details::in1diag3 *)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
                  v16,
                  (unsigned int)v17,
                  v18);
    CloseClipboard();
    goto LABEL_22;
  }
  GlobalUnlock(hMem);
  CloseClipboard();
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v23);
  return v4;
}
