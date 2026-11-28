/*
 * XREFs of ?Initialize@CCategoryProvider@@UAGJPBU_GUID@@PBU_tagpropertykey@@1PAUHKEY__@@PBUtagCATLIST@@PAUIShellFolder@@@Z @ 0x69A81E70
 * Callers:
 *     _CCategoryProvider_CreateWithParams@28 @ 0x69A84E44 (_CCategoryProvider_CreateWithParams@28.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     ?_BuildCategoryList@CCategoryProvider@@AAEHPAUHKEY__@@PBUtagCATLIST@@@Z @ 0x69A84011 (-_BuildCategoryList@CCategoryProvider@@AAEHPAUHKEY__@@PBUtagCATLIST@@@Z.c)
 */

HRESULT __stdcall CCategoryProvider::Initialize(
        CCategoryProvider *this,
        const struct _GUID *a2,
        const struct _tagpropertykey *a3,
        const struct _tagpropertykey *pitem,
        HKEY a5,
        const struct tagCATLIST *a6,
        IUnknown *punk)
{
  HRESULT result; // eax
  const struct _tagpropertykey *v8; // esi
  HDSA v9; // eax
  const struct _GUID *v10; // [esp+0h] [ebp-Ch]
  const struct _GUID *v11; // [esp+4h] [ebp-8h]

  result = SHGetIDListFromObject(punk, (LPITEMIDLIST *)this + 2);
  if ( result >= 0 )
  {
    if ( !a6 || CCategoryProvider::_BuildCategoryList((CCategoryProvider *)((char *)this - 4), a5, a6) )
    {
      if ( a2 )
        *(struct _GUID *)((char *)this + 20) = *a2;
      if ( a3 )
        qmemcpy((char *)this + 36, a3, 0x14u);
      v8 = pitem;
      if ( pitem )
      {
        v9 = DSA_Create(20, 3);
        *((_DWORD *)this + 14) = v9;
        if ( v9 )
        {
          while ( !IsEqualGUID(v10, v11) )
            g_pfn_DSA_InsertItem(*((HDSA *)this + 14), 0x7FFFFFFF, v8++);
        }
      }
      return ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, char *))punk->QueryInterface)(
               punk->QueryInterface,
               punk,
               &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
               (char *)this + 12);
    }
    else
    {
      return -2147024882;
    }
  }
  return result;
}
