/*
 * XREFs of ?_DoesItemMatchIDListFilters@@YGHPAUIItemFilter@@PAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@PAUIViewStateInfo@@PAUIQueryContinue@@@Z @ 0x69C007F6
 * Callers:
 *     ?IItemFilter_DoesItemMatchFilter@@YGHPAUIItemFilter@@PAUIItemStore@@PBUtagITEMKEY@@PAUIShellFolder2@@PAUIViewStateInfo@@PAUIQueryContinue@@H@Z @ 0x69C003AC (-IItemFilter_DoesItemMatchFilter@@YGHPAUIItemFilter@@PAUIItemStore@@PBUtagITEMKEY@@PAUIShellFold.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?DoesItemMatchFilter@@YGHPAUIItemStore@@PBUtagITEMKEY@@PAUIFilterCondition@@PAUIShellFolder2@@PAUIViewStateInfo@@PAUIQueryContinue@@@Z @ 0x69C00167 (-DoesItemMatchFilter@@YGHPAUIItemStore@@PBUtagITEMKEY@@PAUIFilterCondition@@PAUIShellFolder2@@PA.c)
 */

int __userpurge _DoesItemMatchIDListFilters@<eax>(
        int *a1@<edx>,
        struct IItemStore *a2@<ecx>,
        struct IItemFilter *a3,
        struct IItemStore *a4,
        const struct tagITEMKEY *a5,
        struct IShellItem *a6,
        struct IViewStateInfo *a7,
        struct IQueryContinue *a8)
{
  int v8; // eax
  int matched; // ebx
  unsigned int v10; // edi
  size_t v12; // [esp-4h] [ebp-64h]
  struct IQueryContinue *v13; // [esp+4h] [ebp-5Ch]
  int v15; // [esp+20h] [ebp-40h]
  int v16; // [esp+24h] [ebp-3Ch] BYREF
  void *v17; // [esp+28h] [ebp-38h] BYREF
  struct IItemStore *v18; // [esp+2Ch] [ebp-34h] BYREF
  _BYTE Buf1[16]; // [esp+30h] [ebp-30h] BYREF
  int v20; // [esp+40h] [ebp-20h]
  _BYTE Buf2[16]; // [esp+44h] [ebp-1Ch] BYREF
  int v22; // [esp+54h] [ebp-Ch]
  unsigned int v23; // [esp+58h] [ebp-8h] BYREF

  v8 = *(_DWORD *)a2;
  matched = 1;
  v18 = a2;
  if ( (*(int (__thiscall **)(_DWORD, struct IItemStore *, void **))(v8 + 32))(*(_DWORD *)(v8 + 32), a2, &v17) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v17 + 12))(
           *(_DWORD *)(*(_DWORD *)v17 + 12),
           v17,
           &v23) >= 0 )
    {
      v10 = 0;
      v15 = 0;
      if ( (*(int (__thiscall **)(_DWORD, struct IItemStore *, _BYTE *, int *))(*(_DWORD *)v18 + 28))(
             *(_DWORD *)(*(_DWORD *)v18 + 28),
             v18,
             Buf2,
             &v16) >= 0 )
      {
        if ( v22 || (LODWORD(v12) = 16, v15 = 0, memcmp(&PKEY_Null, Buf2, v12)) )
          v15 = 1;
        SafeRelease<IFolderFilter>(&v16);
      }
      do
      {
        if ( v10 >= v23 )
          break;
        if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int, GUID *, struct IItemStore **))(*(_DWORD *)v17 + 16))(
               *(_DWORD *)(*(_DWORD *)v17 + 16),
               v17,
               v10,
               &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
               &v18) >= 0 )
        {
          if ( !v15
            || (*(int (__thiscall **)(_DWORD, struct IItemStore *, _BYTE *))(*(_DWORD *)v18 + 40))(
                 *(_DWORD *)(*(_DWORD *)v18 + 40),
                 v18,
                 Buf1) < 0
            || v20 != v22
            || (LODWORD(v12) = 16, memcmp(Buf1, Buf2, v12)) )
          {
            matched = DoesItemMatchFilter(
                        (int)a3,
                        a1,
                        v18,
                        (struct IPropertyStore *)a4,
                        a5,
                        a6,
                        (struct IViewStateInfo *)HIDWORD(v12),
                        v13);
          }
          (*(void (__thiscall **)(_DWORD, struct IItemStore *))(*(_DWORD *)v18 + 8))(
            *(_DWORD *)(*(_DWORD *)v18 + 8),
            v18);
        }
        ++v10;
      }
      while ( matched );
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
  }
  return matched;
}
