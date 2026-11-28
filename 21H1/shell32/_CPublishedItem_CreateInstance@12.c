/*
 * XREFs of _CPublishedItem_CreateInstance@12 @ 0x69C51BD2
 * Callers:
 *     ?_AddDiscretionaryShareItem@CWSDPublisher@@AAEJPAUIUsersFilesDescription@@PAUIShellItem@@PAPAUIPublishedItemDescription@@@Z @ 0x69B8DCB4 (-_AddDiscretionaryShareItem@CWSDPublisher@@AAEJPAUIUsersFilesDescription@@PAUIShellItem@@PAPAUIP.c)
 *     ?_AddItem@CWSDPublisher@@AAEJPAUIUsersFilesDescription@@PAUIShellItem@@@Z @ 0x69B8DE28 (-_AddItem@CWSDPublisher@@AAEJPAUIUsersFilesDescription@@PAUIShellItem@@@Z.c)
 *     ?s_CreateDiscretionaryShareItem@CPublishedUsersFilesDescription@@SGJPAUIUnknown@@_NIPAPAU2@@Z @ 0x69C511E0 (-s_CreateDiscretionaryShareItem@CPublishedUsersFilesDescription@@SGJPAUIUnknown@@_NIPAPAU2@@Z.c)
 *     ?s_CreateItem@CPublishedUsersFilesDescription@@SGJPAUIUnknown@@_NIPAPAU2@@Z @ 0x69C513F0 (-s_CreateItem@CPublishedUsersFilesDescription@@SGJPAUIUnknown@@_NIPAPAU2@@Z.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CPublishedItem@@QAE@XZ @ 0x69C4BC3D (--0CPublishedItem@@QAE@XZ.c)
 *     ?Initialize@CPublishedItem@@UAEJPBG@Z @ 0x69C4DB80 (-Initialize@CPublishedItem@@UAEJPBG@Z.c)
 *     ?Release@CPublishedItem@@UAGKXZ @ 0x69C4E0C0 (-Release@CPublishedItem@@UAGKXZ.c)
 */

int __thiscall CPublishedItem_CreateInstance(unsigned __int16 *this, void **ppv)
{
  int v2; // edi
  HANDLE ProcessHeap; // eax
  CPublishedItem *v4; // eax
  CPublishedItem *v5; // eax
  CPublishedItem *v6; // esi
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-20h]
  _BYTE v10[12]; // [esp+Ch] [ebp-10h] BYREF
  unsigned __int16 *v11; // [esp+18h] [ebp-4h]

  LODWORD(v9) = 48;
  *ppv = 0;
  v2 = -2147024882;
  v11 = this;
  ProcessHeap = GetProcessHeap();
  v4 = (CPublishedItem *)HeapAlloc(ProcessHeap, 8u, v9);
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
    _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v5 = CPublishedItem::CPublishedItem(v4);
  v6 = v5;
  if ( v5 )
  {
    v2 = CPublishedItem::Initialize((void **)v5 + 2, v11);
    if ( v2 >= 0 )
      v2 = QISearch(v6, &`CPublishedItem::QueryInterface'::`2'::qit, &_GUID_c31d5a4b_88a3_4308_8f8d_e30a64ea46ce, ppv);
    CPublishedItem::Release(v6);
  }
  return v2;
}
