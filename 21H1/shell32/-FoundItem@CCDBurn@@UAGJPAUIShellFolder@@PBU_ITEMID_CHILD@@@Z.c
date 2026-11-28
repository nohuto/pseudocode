/*
 * XREFs of ?FoundItem@CCDBurn@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69A29A10
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetUInt64Property@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PA_K@Z @ 0x69A29F7D (-GetUInt64Property@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@ABU_tagpropertykey@@PA_K@Z.c)
 */

int __stdcall CCDBurn::FoundItem(CCDBurn *this, struct IShellFolder *a2, const struct _ITEMID_CHILD *a3)
{
  struct IShellFolder2 *v3; // ecx
  bool v4; // cf
  const struct _tagpropertykey *v6; // [esp+0h] [ebp-1Ch]
  unsigned __int64 *v7; // [esp+4h] [ebp-18h]
  void *v8; // [esp+Ch] [ebp-10h] BYREF
  ULONGLONG pullRet; // [esp+10h] [ebp-Ch] BYREF

  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, const IID *const, void **), struct IShellFolder *, GUID *, void **))a2->lpVtbl->QueryInterface)(
         a2->lpVtbl->QueryInterface,
         a2,
         &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
         &v8) >= 0 )
  {
    if ( GetUInt64Property(v3, &pullRet, v6, v7) >= 0 )
    {
      v4 = __CFADD__((_DWORD)pullRet, *((_DWORD *)this + 149));
      *((_DWORD *)this + 149) += pullRet;
      *((_DWORD *)this + 150) += HIDWORD(pullRet) + v4;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  return 0;
}
