/*
 * XREFs of ?_GetSnapshotSize@CObservableItemCollection@@AAEJPAI@Z @ 0x69BCD484
 * Callers:
 *     ?GetPropertyValue@CObservableItemCollection@@UAGJPAUHSTRING__@@PAPAUIInspectable@@@Z @ 0x69BC9610 (-GetPropertyValue@CObservableItemCollection@@UAGJPAUHSTRING__@@PAPAUIInspectable@@@Z.c)
 *     ?get_Size@CObservableItemCollection@@UAGJPAI@Z @ 0x69BCEC00 (-get_Size@CObservableItemCollection@@UAGJPAI@Z.c)
 * Callees:
 *     ?_GetCurrentSizeAndVersion@CObservableItemCollection@@AAEJPAI0@Z @ 0x69BCCB27 (-_GetCurrentSizeAndVersion@CObservableItemCollection@@AAEJPAI0@Z.c)
 *     ?_SendPropertyChangedNotification@CObservableItemCollection@@AAEJPBG@Z @ 0x69BCE471 (-_SendPropertyChangedNotification@CObservableItemCollection@@AAEJPBG@Z.c)
 *     _WPP_SF_q@20 @ 0x69BCECEA (_WPP_SF_q@20.c)
 */

int __thiscall CObservableItemCollection::_GetSnapshotSize(CObservableItemCollection *this, unsigned int *a2)
{
  int CurrentSizeAndVersion; // eax
  char v4; // cl
  int v5; // eax
  int result; // eax

  if ( !*((_BYTE *)this + 185) )
  {
    *((_BYTE *)this + 185) = 1;
    CurrentSizeAndVersion = CObservableItemCollection::_GetCurrentSizeAndVersion(
                              this,
                              (unsigned int *)this + 41,
                              (unsigned int *)this + 43);
    *((_DWORD *)this + 42) = CurrentSizeAndVersion;
    v4 = CurrentSizeAndVersion == -2147483638;
    if ( *((_BYTE *)this + 184) != v4 )
    {
      *((_BYTE *)this + 184) = v4;
      CObservableItemCollection::_SendPropertyChangedNotification(this, L"System_IsLoadingCount");
      CurrentSizeAndVersion = *((_DWORD *)this + 42);
    }
    if ( CurrentSizeAndVersion >= 0 )
    {
      v5 = *((_DWORD *)this + 24);
      if ( v5 )
        *(_BYTE *)(v5 + 61) = 1;
    }
  }
  *a2 = *((_DWORD *)this + 41);
  result = *((_DWORD *)this + 42);
  if ( result < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        27,
        (int)&WPP_69bfbe4208f130c4aa7437497fdb68ab_Traceguids,
        (int)this);
    result = 0;
    *a2 = 0;
  }
  return result;
}
