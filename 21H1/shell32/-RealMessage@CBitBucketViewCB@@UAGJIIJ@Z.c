/*
 * XREFs of ?RealMessage@CBitBucketViewCB@@UAGJIIJ@Z @ 0x69AF3DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699950C5 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@details@wil@@QAEX_N.c)
 *     ?Create_IEnumUICommandWithArray@@YGJPAUIUnknown@@PBUtagWVTASKITEM@@IPAPAU1@IABU_GUID@@PAPAX@Z @ 0x69A8DBC2 (-Create_IEnumUICommandWithArray@@YGJPAUIUnknown@@PBUtagWVTASKITEM@@IPAPAU1@IABU_GUID@@PAPAX@Z.c)
 *     ?_HandleFSNotify@CBitBucketViewCB@@AAEJJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69AF533F (-_HandleFSNotify@CBitBucketViewCB@@AAEJJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_OnSetNotificationWindow@CBitBucketViewCB@@AAEJKPAUHWND__@@@Z @ 0x69AF56F6 (-_OnSetNotificationWindow@CBitBucketViewCB@@AAEJKPAUHWND__@@@Z.c)
 */

int __thiscall CBitBucketViewCB::RealMessage(
        void *ecx0,
        CBitBucketViewCB *this,
        unsigned int a3,
        HWND a4,
        LONG wEventId)
{
  _WORD *v6; // edx
  int v7; // ecx
  __int16 v8; // ax
  const struct _GUID *v9; // [esp+0h] [ebp-4h]
  void **savedregs; // [esp+4h] [ebp+0h]

  switch ( a3 )
  {
    case 0xEu:
      return CBitBucketViewCB::_HandleFSNotify(
               this,
               wEventId,
               *(LPCITEMIDLIST *)a4,
               *((const struct _ITEMIDLIST_ABSOLUTE **)a4 + 1));
    case 0x1Bu:
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::GetImpl'::`2'::impl,
        1u,
        3u,
        (int)ecx0);
      *(_DWORD *)wEventId = 4;
      return 0;
    case 0x20u:
      return 0;
  }
  if ( a3 != 63 )
  {
    if ( a3 != 84 )
    {
      if ( a3 == 106 )
        return CBitBucketViewCB::_OnSetNotificationWindow(this, (unsigned int)ecx0, a4);
      else
        return -2147467259;
    }
    *(_DWORD *)wEventId = 0;
    *(_DWORD *)(wEventId + 4) = 0;
    *(_DWORD *)(wEventId + 8) = 1;
    Create_IEnumUICommandWithArray(
      (const struct tagWVTASKITEM *)&off_69810710,
      (struct IUnknown *)this,
      (struct IUnknown *)3,
      0,
      0,
      (struct IUnknown **)&_GUID_869447da_9f84_4e2a_b92d_00642dc8a911,
      (void **)(wEventId + 4),
      v9,
      savedregs);
    return 0;
  }
  v6 = (_WORD *)(wEventId + 520);
  v7 = 260;
  do
  {
    if ( v7 == -2147483386 )
      break;
    v8 = *(_WORD *)((char *)v6 + (_DWORD)&aMshelpWindowsI_6[-260] - wEventId);
    if ( !v8 )
      break;
    *v6++ = v8;
    --v7;
  }
  while ( v7 );
  if ( !v7 )
    --v6;
  *v6 = 0;
  return v7 != 0 ? 0 : -2147024774;
}
