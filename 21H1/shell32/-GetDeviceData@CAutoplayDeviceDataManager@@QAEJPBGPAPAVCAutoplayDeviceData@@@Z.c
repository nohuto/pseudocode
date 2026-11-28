/*
 * XREFs of ?GetDeviceData@CAutoplayDeviceDataManager@@QAEJPBGPAPAVCAutoplayDeviceData@@@Z @ 0x69975550
 * Callers:
 *     ?_CloseAutoplayPrompt@@YGXPBG@Z @ 0x69975517 (-_CloseAutoplayPrompt@@YGXPBG@Z.c)
 *     ?GetOrAddDeviceData@CAutoplayDeviceDataManager@@QAEJPBGABU_GUID@@PAPAVCAutoplayDeviceData@@@Z @ 0x69C0EC4F (-GetOrAddDeviceData@CAutoplayDeviceDataManager@@QAEJPBGABU_GUID@@PAPAVCAutoplayDeviceData@@@Z.c)
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UAGJPBG@Z @ 0x69C0ED40 (-RemoveUI@CAutoplayDeviceDataManager@@UAGJPBG@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?_EnsureDPA@CAutoplayDeviceDataManager@@AAEJXZ @ 0x699755AE (-_EnsureDPA@CAutoplayDeviceDataManager@@AAEJXZ.c)
 *     _WPP_SF_S@20 @ 0x69A35631 (_WPP_SF_S@20.c)
 */

int __userpurge CAutoplayDeviceDataManager::GetDeviceData@<eax>(
        HDPA *this@<ecx>,
        int a2@<edi>,
        LPCWSTR lpString2,
        struct CAutoplayDeviceData **a4)
{
  int v5; // esi
  _DWORD *v6; // ebx
  int v7; // ebx
  int v8; // edi
  INT_PTR v10; // [esp-8h] [ebp-1Ch]
  _RTL_CRITICAL_SECTION *lpCriticalSection; // [esp+8h] [ebp-Ch]
  PVOID Ptr; // [esp+Ch] [ebp-8h]

  *a4 = 0;
  lpCriticalSection = (_RTL_CRITICAL_SECTION *)(this + 3);
  CCritSecDelayInitBase::Enter((LPCRITICAL_SECTION)(this + 3));
  v5 = CAutoplayDeviceDataManager::_EnsureDPA((CAutoplayDeviceDataManager *)this);
  if ( v5 >= 0 )
  {
    v6 = this[11];
    v5 = -2147023728;
    v7 = v6 ? *v6 : 0;
    HIDWORD(v10) = a2;
    v8 = 0;
    if ( v7 > 0 )
    {
      while ( 1 )
      {
        LODWORD(v10) = v8;
        Ptr = g_pfn_DPA_GetPtr(this[11], v10);
        if ( !lstrcmpiW((LPCWSTR)Ptr + 4, lpString2) )
          break;
        if ( ++v8 >= v7 )
          goto LABEL_5;
      }
      *a4 = (struct CAutoplayDeviceData *)Ptr;
      _InterlockedIncrement((volatile signed __int32 *)Ptr + 1);
      v5 = 0;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_S(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), lpString2);
    }
  }
LABEL_5:
  LeaveCriticalSection(lpCriticalSection);
  return v5;
}
