/*
 * XREFs of ?ZOrderManager_Create@@YGJPAPAUIZOrderManager@@@Z @ 0x698FC310
 * Callers:
 *     ?_OnCreate@CDesktopBrowser@@IAEJPBUtagCREATESTRUCTW@@@Z @ 0x698FBEE7 (-_OnCreate@CDesktopBrowser@@IAEJPBUtagCREATESTRUCTW@@@Z.c)
 * Callees:
 *     ?Release@CZOrderManager@@UAGKXZ @ 0x698FC390 (-Release@CZOrderManager@@UAGKXZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __thiscall ZOrderManager_Create(void **this)
{
  HANDLE ProcessHeap; // eax
  CZOrderManager *v3; // eax
  CZOrderManager *v4; // edi
  HRESULT v5; // esi
  void *v7; // ecx
  SIZE_T v8; // [esp-4h] [ebp-1Ch]
  _BYTE v9[16]; // [esp+8h] [ebp-10h] BYREF

  LODWORD(v8) = 20;
  *this = 0;
  ProcessHeap = GetProcessHeap();
  v3 = (CZOrderManager *)HeapAlloc(ProcessHeap, 8u, v8);
  v4 = v3;
  if ( !v3 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v9);
    _CxxThrowException(v7, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *(_DWORD *)v3 = &CZOrderManager::`vftable';
  *((_DWORD *)v3 + 1) = 1;
  *((_DWORD *)v3 + 2) = 0;
  *((_DWORD *)v3 + 3) = 1;
  *((_BYTE *)v3 + 16) = 0;
  v5 = QISearch(v3, &`CZOrderManager::QueryInterface'::`2'::qit, &_GUID_5accb5af_7008_42a6_9374_90121dbace3b, this);
  CZOrderManager::Release(v4);
  return v5;
}
