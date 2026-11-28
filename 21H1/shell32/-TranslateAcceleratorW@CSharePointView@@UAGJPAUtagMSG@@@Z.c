/*
 * XREFs of ?TranslateAcceleratorW@CSharePointView@@UAGJPAUtagMSG@@@Z @ 0x69C1D7F0
 * Callers:
 *     ?TranslateAcceleratorIO@CSharePointView@@UAGJPAUtagMSG@@@Z @ 0x69C1D7D0 (-TranslateAcceleratorIO@CSharePointView@@UAGJPAUtagMSG@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsVK_TABCycler@@YGHPAUtagMSG@@@Z @ 0x698BA1FC (-IsVK_TABCycler@@YGHPAUtagMSG@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CSharePointView::TranslateAcceleratorW(CSharePointView *this, struct tagMSG *a2)
{
  int v2; // edi
  HWND Focus; // eax
  WPARAM v5; // [esp-8h] [ebp-24h]
  LPARAM v6; // [esp+0h] [ebp-1Ch]
  _DWORD v7[2]; // [esp+Ch] [ebp-10h] BYREF
  void *v8; // [esp+14h] [ebp-8h] BYREF

  v2 = 1;
  Focus = GetFocus();
  if ( !SHIsChildOrSelf(*((_DWORD *)this + 433), Focus) && !IsVK_TABCycler((int)a2) )
  {
    v7[0] = &_GUID_00000117_0000_0000_c000_000000000046;
    v7[1] = &v8;
    HIDWORD(v5) = v7;
    LODWORD(v5) = 8;
    if ( (int)SendMessageW((HWND)*((_DWORD *)this + 434), 0x400u, v5, v6) >= 0 )
    {
      v2 = (*(int (__thiscall **)(_DWORD, void *, struct tagMSG *))(*(_DWORD *)v8 + 20))(
             *(_DWORD *)(*(_DWORD *)v8 + 20),
             v8,
             a2);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
    }
  }
  return v2;
}
