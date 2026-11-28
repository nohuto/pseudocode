/*
 * XREFs of ?_SimpleAddNamespace@CMergedFolder@@AAEJPAVCMergedFldrNamespace@@@Z @ 0x69B67BCA
 * Callers:
 *     ?AddNameSpace@CMergedFolder@@UAGJPBU_GUID@@PAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x69B624C0 (-AddNameSpace@CMergedFolder@@UAGJPBU_GUID@@PAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@KI@Z.c)
 *     ?BindToObject@CMergedFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B625B0 (-BindToObject@CMergedFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 */

int __thiscall CMergedFolder::_SimpleAddNamespace(CMergedFolder *this, struct CMergedFldrNamespace *p)
{
  struct _DPA *v3; // eax
  int v4; // esi

  v3 = (struct _DPA *)*((_DWORD *)this + 12);
  if ( !v3 )
  {
    v3 = DPA_Create(2);
    *((_DWORD *)this + 12) = v3;
  }
  v4 = -2147024882;
  if ( v3 && DPA_InsertPtr(v3, 0x7FFFFFFF, p) != -1 )
  {
    if ( (*((_BYTE *)p + 24) & 2) != 0 )
      *((_DWORD *)this + 21) = 1;
    return 0;
  }
  return v4;
}
