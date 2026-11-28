/*
 * XREFs of ?_LaunchThread@CBitBucket@@AAEJPAUHWND__@@PAUIDataObject@@IPBUDFMICS@@@Z @ 0x69AF553B
 * Callers:
 *     ?CallBack@CBitBucket@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69AF2430 (-CallBack@CBitBucket@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     ?Drop@CBitBucketDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69AF2C40 (-Drop@CBitBucketDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CBitBucket@@UAGKXZ @ 0x698FA380 (-Release@CBitBucket@@UAGKXZ.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?SafeReleaseMarshalInterface@@YGXPAPAUIStream@@@Z @ 0x69A76E22 (-SafeReleaseMarshalInterface@@YGXPAPAUIStream@@@Z.c)
 *     ?_DispatchThreadProc@CBitBucket@@CGKPAX@Z @ 0x69AF4850 (-_DispatchThreadProc@CBitBucket@@CGKPAX@Z.c)
 *     _DataObj_CanGoAsyncAndStartOpIfSo@4 @ 0x69CB2CDD (_DataObj_CanGoAsyncAndStartOpIfSo@4.c)
 */

int __thiscall CBitBucket::_LaunchThread(
        CBitBucket *this,
        HWND a2,
        IStream *pUnk,
        IStream *a4,
        const struct DFMICS *a5)
{
  int v6; // ebx
  LPSTREAM *v7; // edi
  IStream *v8; // ecx
  unsigned int v10; // [esp+0h] [ebp-10h]
  void **v11; // [esp+4h] [ebp-Ch]
  void *pData; // [esp+Ch] [ebp-4h] BYREF

  v6 = CTLocalAllocPolicy::Alloc(64, (void *)0x14, &pData, v10, v11);
  if ( v6 >= 0 )
  {
    v7 = (LPSTREAM *)pData;
    *((_DWORD *)pData + 1) = a2;
    v8 = a4;
    v7[4] = a4;
    *v7 = (LPSTREAM)this;
    _InterlockedIncrement((volatile signed __int32 *)this + 10);
    if ( a5 )
    {
      if ( (a5->fMask & 0x100000) == 0 )
        goto LABEL_4;
    }
    else
    {
      if ( !pUnk )
      {
LABEL_6:
        CBitBucket::_DispatchThreadProc(v8, v7);
        return 0;
      }
      if ( !DataObj_CanGoAsyncAndStartOpIfSo(pUnk) )
      {
LABEL_4:
        if ( pUnk )
        {
          v7[2] = pUnk;
          ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IStream *))pUnk->AddRef)(pUnk->AddRef, pUnk);
        }
        goto LABEL_6;
      }
    }
    if ( pUnk )
      CoMarshalInterThreadInterfaceInStream(&IID_IDataObject, pUnk, v7 + 3);
    if ( !SHCreateThread((LPTHREAD_START_ROUTINE)CBitBucket::_DispatchThreadProc, v7, 8u, 0) )
    {
      SafeReleaseMarshalInterface(v7 + 3);
      CBitBucket::Release((CBitBucket *)*v7);
      LocalFree(v7);
      return v6;
    }
    return 0;
  }
  return v6;
}
