/*
 * XREFs of ?_Merge@CMergedFolder@@CGPBXIPBX0J@Z @ 0x69B67700
 * Callers:
 *     <none>
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??_GCMergedFldrItem@@QAEPAXI@Z @ 0x69B623E8 (--_GCMergedFldrItem@@QAEPAXI@Z.c)
 *     ?Init@CMergedFldrItem@@QAEHPAV1@@Z @ 0x69B642F1 (-Init@CMergedFldrItem@@QAEHPAV1@@Z.c)
 *     ?_GetSubPidl@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IPAIPAGPAPAU2@PAPAVCMergedFldrNamespace@@@Z @ 0x69B67130 (-_GetSubPidl@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IPAIPAGPAPAU2@PAPAVCMergedFldrNamespace@@@Z.c)
 *     ?_WrapAddIDList@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IGPAPAU2@@Z @ 0x69B67DAD (-_WrapAddIDList@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IGPAPAU2@@Z.c)
 */

struct _ITEMID_CHILD **__userpurge CMergedFolder::_Merge@<eax>(
        int a1@<esi>,
        UINT uMsg,
        struct _ITEMID_CHILD **pvDest,
        const struct _ITEMID_CHILD **pvSrc,
        LPARAM lParam)
{
  struct _ITEMID_CHILD **v5; // edi
  HANDLE ProcessHeap; // eax
  CMergedFldrItem *v7; // eax
  CMergedFldrItem *v8; // esi
  unsigned int v9; // ecx
  void *v11; // ecx
  SIZE_T v12; // [esp-8h] [ebp-24h]
  _BYTE v13[12]; // [esp+4h] [ebp-18h] BYREF
  unsigned int v14; // [esp+10h] [ebp-Ch] BYREF
  unsigned __int16 v15[2]; // [esp+14h] [ebp-8h] BYREF
  LPVOID pv; // [esp+18h] [ebp-4h] BYREF

  v5 = pvDest;
  if ( uMsg == 1 )
  {
    if ( CMergedFolder::_GetSubPidl((CMergedFolder *)lParam, pvSrc[2], 0, &v14, v15, (struct _ITEMID_CHILD **)&pv, 0) >= 0 )
    {
      CMergedFolder::_WrapAddIDList((CMergedFolder *)lParam, (const struct _ITEMID_CHILD *)pv, v14, v15[0], pvDest + 2);
      CoTaskMemFree(pv);
    }
  }
  else if ( uMsg == 3 )
  {
    HIDWORD(v12) = a1;
    LODWORD(v12) = 16;
    ProcessHeap = GetProcessHeap();
    v7 = (CMergedFldrItem *)HeapAlloc(ProcessHeap, 8u, v12);
    v8 = v7;
    if ( !v7 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v13);
      _CxxThrowException(v11, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    if ( !CMergedFldrItem::Init(v7, (struct CMergedFldrItem *)pvDest) )
    {
      CMergedFldrItem::`scalar deleting destructor'(v8, v9);
      return 0;
    }
    return (struct _ITEMID_CHILD **)v8;
  }
  return v5;
}
