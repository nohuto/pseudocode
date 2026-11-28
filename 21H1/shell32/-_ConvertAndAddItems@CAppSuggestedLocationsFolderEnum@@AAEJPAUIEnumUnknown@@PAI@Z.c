/*
 * XREFs of ?_ConvertAndAddItems@CAppSuggestedLocationsFolderEnum@@AAEJPAUIEnumUnknown@@PAI@Z @ 0x698F0C6C
 * Callers:
 *     ?_Init@CAppSuggestedLocationsFolderEnum@@AAEJXZ @ 0x698F0B0F (-_Init@CAppSuggestedLocationsFolderEnum@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_InsertItemIntoDSA@CAppSuggestedLocationsFolderEnum@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@ABUtagPROPVARIANT@@PAIH@Z @ 0x69BA663C (-_InsertItemIntoDSA@CAppSuggestedLocationsFolderEnum@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@ABUtagPROPVAR.c)
 *     ?_PidlAndNameFromUnk@@YGJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@PAUtagPROPVARIANT@@@Z @ 0x69BA6794 (-_PidlAndNameFromUnk@@YGJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@PAUtagPROPVARIANT@@@Z.c)
 */

int __thiscall CAppSuggestedLocationsFolderEnum::_ConvertAndAddItems(
        CAppSuggestedLocationsFolderEnum *this,
        struct IEnumUnknown *a2,
        unsigned int *a3)
{
  struct IEnumUnknown *v4; // ecx
  int *v5; // ebx
  int v6; // ebx
  struct _ITEMIDLIST_ABSOLUTE **v8; // [esp+0h] [ebp-38h]
  struct tagPROPVARIANT *v9; // [esp+4h] [ebp-34h]
  CAppSuggestedLocationsFolderEnum *v10; // [esp+14h] [ebp-24h]
  void *v11; // [esp+18h] [ebp-20h] BYREF
  LPVOID pv; // [esp+1Ch] [ebp-1Ch]
  PROPVARIANT pvar; // [esp+20h] [ebp-18h] BYREF
  _BYTE v14[4]; // [esp+30h] [ebp-8h] BYREF

  v4 = a2;
  v5 = (int *)*((_DWORD *)this + 4);
  v10 = this;
  if ( v5 )
    v6 = *v5;
  else
    v6 = 0;
  while ( !((int (__thiscall *)(HRESULT (__cdecl *)(IEnumUnknown *__hidden, ULONG, IUnknown **, ULONG *), struct IEnumUnknown *, int, void **, _BYTE *))v4->Next)(
             v4->Next,
             v4,
             1,
             &v11,
             v14) )
  {
    memset(&pvar, 0, sizeof(pvar));
    if ( _PidlAndNameFromUnk(&pvar, v8, v9) >= 0 )
    {
      if ( CAppSuggestedLocationsFolderEnum::_InsertItemIntoDSA(v10, (LPCITEMIDLIST)pv, &pvar, a3, v6) >= 0 )
        ++v6;
      PropVariantClear(&pvar);
      CoTaskMemFree(pv);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
    v4 = a2;
  }
  return 0;
}
