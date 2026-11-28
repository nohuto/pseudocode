/*
 * XREFs of ?GetInheritFlags@@YG?AW4IHVS_FLAGS@@PAUIFolderView2@@@Z @ 0x69AE1A52
 * Callers:
 *     ?ViewEqualsViewSettings@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE28ED (-ViewEqualsViewSettings@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z.c)
 *     _SaveTopViewSettings@8 @ 0x69AE3770 (_SaveTopViewSettings@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall GetInheritFlags(_DWORD *this)
{
  _DWORD *v1; // eax
  void *v3; // [esp+4h] [ebp-Ch] BYREF
  unsigned int v4; // [esp+8h] [ebp-8h] BYREF

  v1 = (_DWORD *)*this;
  v4 = 0;
  if ( ((int (__thiscall *)(_DWORD, _DWORD *, GUID *, void **))*v1)(
         *v1,
         this,
         &_GUID_61b0df1c_3051_427d_bbcd_4e72db183be5,
         &v3) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v3 + 12))(
      *(_DWORD *)(*(_DWORD *)v3 + 12),
      v3,
      &v4);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return v4;
}
