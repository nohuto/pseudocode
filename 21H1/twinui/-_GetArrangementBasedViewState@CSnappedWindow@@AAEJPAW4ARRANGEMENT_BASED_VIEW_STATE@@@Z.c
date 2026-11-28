/*
 * XREFs of ?_GetArrangementBasedViewState@CSnappedWindow@@AAEJPAW4ARRANGEMENT_BASED_VIEW_STATE@@@Z @ 0x1038CC07
 * Callers:
 *     ?IsMaximizedWindow@CSnappedWindow@@UAG_NXZ @ 0x1038CBB0 (-IsMaximizedWindow@CSnappedWindow@@UAG_NXZ.c)
 *     ?IsMinimizedWindow@CSnappedWindow@@UAG_NXZ @ 0x1038CBE0 (-IsMinimizedWindow@CSnappedWindow@@UAG_NXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall CSnappedWindow::_GetArrangementBasedViewState(
        CSnappedWindow *this,
        enum ARRANGEMENT_BASED_VIEW_STATE *a2)
{
  int v2; // edi
  void *v3; // esi
  int v4; // edx
  unsigned int v6; // [esp+0h] [ebp-Ch]
  const char *v7; // [esp+4h] [ebp-8h]
  int v8; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  v8 = 0;
  v2 = *((_DWORD *)this + 5);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  v3 = (void *)(*(int (__thiscall **)(_DWORD, int, GUID *, int *))(*(_DWORD *)v2 + 52))(
                 *(_DWORD *)(*(_DWORD *)v2 + 52),
                 v2,
                 &_GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2,
                 &v8);
  if ( (int)v3 >= 0 )
  {
    v3 = (void *)(*(int (__thiscall **)(_DWORD, int, enum ARRANGEMENT_BASED_VIEW_STATE *))(*(_DWORD *)v8 + 16))(
                   *(_DWORD *)(*(_DWORD *)v8 + 16),
                   v8,
                   a2);
    if ( (int)v3 >= 0 )
    {
      v3 = 0;
      goto LABEL_7;
    }
    v4 = 177;
  }
  else
  {
    v4 = 176;
  }
  wil::details::in1diag3::Return_Hr(
    v4,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snappedwindow.cpp",
    v3,
    v6,
    v7,
    v8);
LABEL_7:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  return v3;
}
