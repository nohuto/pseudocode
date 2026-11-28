/*
 * XREFs of ?GetMruDataList@CQuickSharingTargetList@@QBEJPAPAUIMruDataList2@@@Z @ 0x1036C371
 * Callers:
 *     ?QueryTargets@CQuickSharingTargetList@@QAEJPAUICondition@@@Z @ 0x1036C747 (-QueryTargets@CQuickSharingTargetList@@QAEJPAUICondition@@@Z.c)
 *     ?UpdateTarget@CQuickSharingTargetList@@QAEJPAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PAW4ShareSqmQuickLinkInfo@@@Z @ 0x1036CDBB (-UpdateTarget@CQuickSharingTargetList@@QAEJPAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PAW4ShareSqmQ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$Make@VCMruDataCompare@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCMruDataCompare@@@12@XZ @ 0x1036BBEB (--$Make@VCMruDataCompare@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCMruDataCompare@@@12@XZ.c)
 *     ?GetQuickLinkDataList@@YGJPAUIMruDataCompare@@PAPAUIMruDataList2@@@Z @ 0x103DDDE1 (-GetQuickLinkDataList@@YGJPAUIMruDataCompare@@PAPAUIMruDataList2@@@Z.c)
 */

int __thiscall CQuickSharingTargetList::GetMruDataList(CQuickSharingTargetList *this, struct IMruDataList2 **a2)
{
  int *v2; // eax
  int v3; // esi
  int v4; // ecx
  int QuickLinkDataList; // edi
  struct IMruDataCompare *v7; // [esp+0h] [ebp-10h]
  struct IMruDataList2 **v8; // [esp+4h] [ebp-Ch]
  int v9; // [esp+Ch] [ebp-4h] BYREF

  *a2 = 0;
  v2 = Microsoft::WRL::Details::Make<CMruDataCompare,>(&v9);
  v3 = *v2;
  *v2 = 0;
  v4 = v9;
  if ( v9 )
  {
    v9 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  if ( v3 )
    QuickLinkDataList = GetQuickLinkDataList(v7, v8);
  else
    QuickLinkDataList = -2147024882;
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  return QuickLinkDataList;
}
