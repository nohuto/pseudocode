/*
 * XREFs of ?Append@CACLMulti@@UAGJPAUIUnknown@@@Z @ 0x69B87AB0
 * Callers:
 *     ?CACLMulti_Create@@YGJPAPAUIEnumString@@PAVCACLMulti@@@Z @ 0x69B87BA0 (-CACLMulti_Create@@YGJPAPAUIEnumString@@PAVCACLMulti@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_FreeListItem@CACLMulti@@KGHPAX0@Z @ 0x69B881B0 (-_FreeListItem@CACLMulti@@KGHPAX0@Z.c)
 */

int __stdcall CACLMulti::Append(HDSA *this, struct IUnknown *a2)
{
  struct IUnknown *v2; // ecx
  int v3; // ebx
  HDSA v4; // eax
  struct IUnknown *pitem; // [esp+14h] [ebp-14h] BYREF
  int v7; // [esp+18h] [ebp-10h] BYREF
  int v8; // [esp+1Ch] [ebp-Ch] BYREF
  int v9; // [esp+20h] [ebp-8h] BYREF

  v2 = a2;
  v3 = -2147467259;
  if ( a2 )
  {
    if ( this[6] || (v4 = DSA_Create(16, 8), v2 = a2, (this[6] = v4) != 0) )
    {
      v7 = 0;
      v8 = 0;
      v9 = 0;
      pitem = v2;
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *))v2->AddRef)(v2->AddRef, v2);
      ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, int *))pitem->QueryInterface)(
        pitem->QueryInterface,
        pitem,
        &_GUID_00000101_0000_0000_c000_000000000046,
        &v7);
      ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, int *))pitem->QueryInterface)(
        pitem->QueryInterface,
        pitem,
        &_GUID_8e74c210_cf9d_4eaf_a403_7356428f0a5a,
        &v8);
      ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, int *))pitem->QueryInterface)(
        pitem->QueryInterface,
        pitem,
        &_GUID_77a130b0_94fd_11d0_a544_00c04fd7d062,
        &v9);
      if ( g_pfn_DSA_InsertItem(this[6], 0x7FFFFFFF, &pitem) == -1 )
        CACLMulti::_FreeListItem(&pitem, 0);
      else
        return 0;
    }
  }
  return v3;
}
