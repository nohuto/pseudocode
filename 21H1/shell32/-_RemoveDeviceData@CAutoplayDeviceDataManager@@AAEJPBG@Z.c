/*
 * XREFs of ?_RemoveDeviceData@CAutoplayDeviceDataManager@@AAEJPBG@Z @ 0x69C0EDD6
 * Callers:
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UAGJPBG@Z @ 0x69C0ED40 (-RemoveUI@CAutoplayDeviceDataManager@@UAGJPBG@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?_EnsureDPA@CAutoplayDeviceDataManager@@AAEJXZ @ 0x699755AE (-_EnsureDPA@CAutoplayDeviceDataManager@@AAEJXZ.c)
 *     _WPP_SF_Sd@24 @ 0x69A3568F (_WPP_SF_Sd@24.c)
 *     ?Release@CAutoplayDeviceData@@QAEKXZ @ 0x69ACC986 (-Release@CAutoplayDeviceData@@QAEKXZ.c)
 */

int __userpurge CAutoplayDeviceDataManager::_RemoveDeviceData@<eax>(HDPA *this@<ecx>, int a2@<edi>, LPCWSTR lpString2)
{
  int v4; // eax
  int *v5; // eax
  int v6; // eax
  int v7; // ebx
  int v8; // ebx
  int *v10; // ecx
  INT_PTR v11; // [esp-8h] [ebp-20h]
  _RTL_CRITICAL_SECTION *lpCriticalSection; // [esp+8h] [ebp-10h]
  WCHAR *Ptr; // [esp+Ch] [ebp-Ch]
  int v14; // [esp+10h] [ebp-8h]
  int v15; // [esp+14h] [ebp-4h]

  lpCriticalSection = (_RTL_CRITICAL_SECTION *)(this + 3);
  CCritSecDelayInitBase::Enter((LPCRITICAL_SECTION)(this + 3));
  v4 = CAutoplayDeviceDataManager::_EnsureDPA((CAutoplayDeviceDataManager *)this);
  v15 = v4;
  if ( v4 < 0 )
  {
    v8 = v4;
  }
  else
  {
    v5 = (int *)this[11];
    HIDWORD(v11) = a2;
    LOBYTE(a2) = 0;
    if ( v5 )
    {
      v6 = *v5;
      v14 = v6;
    }
    else
    {
      v6 = 0;
      v14 = 0;
    }
    v7 = 0;
    if ( v6 <= 0 )
    {
LABEL_8:
      v8 = v15;
    }
    else
    {
      while ( 1 )
      {
        LODWORD(v11) = v7;
        Ptr = (WCHAR *)g_pfn_DPA_GetPtr(this[11], v11);
        if ( !lstrcmpiW(Ptr + 4, lpString2) )
          break;
        if ( ++v7 >= v14 )
          goto LABEL_8;
      }
      CAutoplayDeviceData::Release((CAutoplayDeviceData *)Ptr);
      g_pfn_DPA_DeletePtr(this[11], v7);
      v8 = 0;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        v10 = (int *)this[11];
        if ( v10 )
          a2 = *v10;
        WPP_SF_Sd(
          13,
          (int)WPP_d5c129001d7e3d03ddfee87467b7878d_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 4),
          *((_DWORD *)WPP_GLOBAL_Control + 5),
          lpString2,
          a2);
      }
    }
  }
  LeaveCriticalSection(lpCriticalSection);
  return v8;
}
