/*
 * XREFs of ?InternalResumeRT@CMNEnumTask@@UAGJXZ @ 0x69CE8D70
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldContinue@CRunnableTask@@QAEJXZ @ 0x698A7C40 (-ShouldContinue@CRunnableTask@@QAEJXZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x698C6D13 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Create@?$CDPA_Base@UORDERITEM@@V?$CTContainer_PolicyUnOwned@UORDERITEM@@@@@@QAEHH@Z @ 0x69C4688E (-Create@-$CDPA_Base@UORDERITEM@@V-$CTContainer_PolicyUnOwned@UORDERITEM@@@@@@QAEHH@Z.c)
 *     ?OrderList_Append@@YGHPAU_DPA@@PAU_ITEMID_CHILD@@H@Z @ 0x69C48597 (-OrderList_Append@@YGHPAU_DPA@@PAU_ITEMID_CHILD@@H@Z.c)
 *     ?CMNEnumQueueItem_CreateInstance@@YGJPAUMN_BKGDENUMDONEDATA@@PAPAVCQueueItem@@@Z @ 0x69CE8AB6 (-CMNEnumQueueItem_CreateInstance@@YGJPAUMN_BKGDENUMDONEDATA@@PAPAVCQueueItem@@@Z.c)
 */

int __thiscall CMNEnumTask::InternalResumeRT(void *ecx0, CMNEnumTask *this)
{
  int ShouldContinue; // eax
  int v3; // eax
  void *v4; // ebx
  struct _ITEMID_CHILD *v6; // [esp+0h] [ebp-28h]
  int v7; // [esp+4h] [ebp-24h]
  LPVOID pv; // [esp+Ch] [ebp-1Ch] BYREF
  IUnknown *punkSite; // [esp+10h] [ebp-18h] BYREF
  void *ppv; // [esp+14h] [ebp-14h] BYREF
  IUnknown *punk; // [esp+18h] [ebp-10h] BYREF
  char *v12; // [esp+1Ch] [ebp-Ch] BYREF
  int v13; // [esp+20h] [ebp-8h] BYREF

  if ( CDPA_Base<ORDERITEM,CTContainer_PolicyUnOwned<ORDERITEM>>::Create((HDPA *)this + 11, (int)ecx0)
    && SHBindToObject(0, *((LPCITEMIDLIST *)this + 12), 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv) >= 0 )
  {
    if ( !(*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, IUnknown **))(*(_DWORD *)ppv + 16))(
            *(_DWORD *)(*(_DWORD *)ppv + 16),
            ppv,
            0,
            *((_DWORD *)this + 15),
            &punk) )
    {
      punkSite = 0;
      if ( *((_DWORD *)this + 13)
        && CMarshaledInterface::_Unmarshal(
             (CMNEnumTask *)((char *)this + 52),
             &_GUID_00000000_0000_0000_c000_000000000046,
             (void **)&punkSite,
             1) >= 0 )
      {
        IUnknown_SetSite(punk, punkSite);
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punkSite->Release)(
          punkSite->Release,
          punkSite);
      }
      while ( !((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, int, LPVOID *, int *))punk->__vftable[1].QueryInterface)(
                 punk->__vftable[1].QueryInterface,
                 punk,
                 1,
                 &pv,
                 &v13) )
      {
        if ( !OrderList_Append((int)pv, *((struct _DPA **)this + 11), (struct _DPA *)0xFFFFFFFF, v6, v7) )
        {
          CoTaskMemFree(pv);
          break;
        }
        ShouldContinue = CRunnableTask::ShouldContinue(this);
        if ( ShouldContinue != -2147483638 && ShouldContinue < 0 )
          break;
      }
      IUnknown_SetSite(punk, 0);
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  v3 = *((_DWORD *)this + 14);
  v12 = (char *)this + 44;
  v13 = v3;
  if ( CMNEnumQueueItem_CreateInstance((struct MN_BKGDENUMDONEDATA *)&v12, (int **)&ppv) >= 0 )
  {
    v4 = ppv;
    (*(void (__thiscall **)(_DWORD, void *))(**((_DWORD **)this + 10) + 4))(*((_DWORD *)this + 10), ppv);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return 0;
}
