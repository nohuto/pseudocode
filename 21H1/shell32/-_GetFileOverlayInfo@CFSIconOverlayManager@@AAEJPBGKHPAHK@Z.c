/*
 * XREFs of ?_GetFileOverlayInfo@CFSIconOverlayManager@@AAEJPBGKHPAHK@Z @ 0x6995918D
 * Callers:
 *     ?GetFileOverlayInfo@CFSIconOverlayManager@@UAGJPBGKPAHK@Z @ 0x698EC5C0 (-GetFileOverlayInfo@CFSIconOverlayManager@@UAGJPBGKPAHK@Z.c)
 *     ?GetReservedOverlayInfo@CFSIconOverlayManager@@UAGJPBGKPAHKH@Z @ 0x69959120 (-GetReservedOverlayInfo@CFSIconOverlayManager@@UAGJPBGKPAHKH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$IconOverlayHandler_CachingOvrlayIndexFailed@AAY0CH@GAAH@CloudFilesTelemetry@@SGXAAY0CH@GAAH@Z @ 0x69ADD454 (--$IconOverlayHandler_CachingOvrlayIndexFailed@AAY0CH@GAAH@CloudFilesTelemetry@@SGXAAY0CH@GAAH@Z.c)
 *     ?_GetImageIndex@CFSIconOverlayManager@@AAEHPBUFSIconOverlay@@@Z @ 0x69ADD846 (-_GetImageIndex@CFSIconOverlayManager@@AAEHPBUFSIconOverlay@@@Z.c)
 *     _MicrosoftTelemetryAssertTriggeredNoArgs@0 @ 0x69CC3DA1 (_MicrosoftTelemetryAssertTriggeredNoArgs@0.c)
 */

int __thiscall CFSIconOverlayManager::_GetFileOverlayInfo(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        int a4,
        int *a5,
        unsigned int a6)
{
  RTL_SRWLOCK *v6; // ebx
  RTL_SRWLOCK *v7; // esi
  int *Ptr; // eax
  int v9; // edi
  int v10; // ebx
  RTL_SRWLOCK **ItemPtr; // edi
  int v13; // eax
  int *v14; // ebx
  CFSIconOverlayManager *v15; // ecx
  int ImageIndex; // eax
  char v17; // al
  int v18; // ebx
  int v19; // eax
  int (__thiscall *v20)(_DWORD, _DWORD, RTL_SRWLOCK *, int); // ecx
  void *v21; // eax
  unsigned int v22; // [esp+6h] [ebp-A8h]
  const char *v23; // [esp+Ah] [ebp-A4h]
  int v24; // [esp+Eh] [ebp-A0h]
  int v25; // [esp+1Ah] [ebp-94h]
  RTL_SRWLOCK *SRWLock; // [esp+1Eh] [ebp-90h]
  int v27; // [esp+26h] [ebp-88h]
  CFSIconOverlayManager *v28; // [esp+2Ah] [ebp-84h]
  int v29; // [esp+32h] [ebp-7Ch] BYREF
  char v30[16]; // [esp+36h] [ebp-78h] BYREF
  char v31[16]; // [esp+46h] [ebp-68h] BYREF
  _WORD v32[42]; // [esp+56h] [ebp-58h] BYREF

  v6 = this;
  v28 = (CFSIconOverlayManager *)this;
  if ( (byte_69D46943 & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)IconCache_GetFileOverlayInfo_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v30);
  *a5 = -1;
  if ( a6 == 1 || a6 == 2 )
  {
    v7 = v6 + 3;
    SRWLock = v6 + 3;
    AcquireSRWLockShared(v6 + 3);
    Ptr = (int *)v6[2].Ptr;
    if ( Ptr )
      v27 = *Ptr;
    else
      v27 = 0;
    ReleaseSRWLockShared(v6 + 3);
    v9 = 0;
    v10 = -2147467259;
    v25 = 0;
    while ( 1 )
    {
      if ( v9 >= v27 )
        goto LABEL_14;
      AcquireSRWLockShared(v7);
      ItemPtr = (RTL_SRWLOCK **)g_pfn_DSA_GetItemPtr(*((HDSA *)v28 + 2), v9);
      ReleaseSRWLockShared(v7);
      if ( !ItemPtr )
        goto LABEL_13;
      if ( (int)ItemPtr[8] >= a4 )
        goto LABEL_13;
      this = *ItemPtr;
      if ( !*ItemPtr )
        goto LABEL_13;
      if ( (*((int (__thiscall **)(_DWORD, RTL_SRWLOCK *, const unsigned __int16 *, unsigned int))this->Ptr + 3))(
             *((_DWORD *)this->Ptr + 3),
             this,
             a2,
             a3) )
      {
        v7 = SRWLock;
        goto LABEL_13;
      }
      v29 = v25 + 5;
      if ( a6 == 2 )
        v13 = (int)ItemPtr[6];
      else
        v13 = (int)ItemPtr[7];
      v14 = a5;
      v7 = SRWLock;
      *a5 = v13;
      if ( v13 != -1 )
      {
LABEL_48:
        v10 = 0;
        goto LABEL_13;
      }
      AcquireSRWLockExclusive(SRWLock);
      ImageIndex = (int)ItemPtr[6];
      if ( ImageIndex != -1 )
        goto LABEL_28;
      ImageIndex = CFSIconOverlayManager::_GetImageIndex(v15, (const struct FSIconOverlay *)ItemPtr);
      if ( ImageIndex != -1 )
        break;
      ItemPtr[6] = 0;
      ItemPtr[7] = 0;
LABEL_46:
      ReleaseSRWLockExclusive(v7);
      if ( *v14 != -1 )
        goto LABEL_48;
      v10 = -2147467259;
LABEL_13:
      v9 = ++v25;
      if ( v10 >= 0 )
        goto LABEL_14;
    }
    ItemPtr[6] = (RTL_SRWLOCK *)ImageIndex;
LABEL_28:
    if ( ImageIndex > 0 )
    {
      if ( a6 != 2 )
      {
        if ( ItemPtr[7] == (RTL_SRWLOCK *)-1 && v25 + 5 < 15 )
        {
          v17 = 1;
          v18 = 0;
          do
          {
            if ( v18 >= 6 )
              break;
            v19 = Global_WindowsStorage_Untyped_rgshil();
            v20 = *(int (__thiscall **)(_DWORD, _DWORD, RTL_SRWLOCK *, int))(**(_DWORD **)(v19 + 4 * v18) + 20);
            if ( v20(v20, *(_DWORD *)(v19 + 4 * v18), ItemPtr[6], v25 + 5) < 0 )
            {
              v17 = 0;
              if ( v18 > 0 )
              {
                MicrosoftTelemetryAssertTriggeredNoArgs();
                v17 = 0;
              }
            }
            else
            {
              v17 = 1;
            }
            ++v18;
          }
          while ( v17 );
          v7 = SRWLock;
          v14 = a5;
          if ( v17 )
            ItemPtr[7] = (RTL_SRWLOCK *)(v25 + 5);
        }
        ImageIndex = (int)ItemPtr[7];
        if ( ImageIndex == -1 )
        {
          v32[0] = 0;
          v21 = (void *)SHStringFromGUIDW(ItemPtr + 1, v32, 39);
          if ( (int)v21 < 0 )
            wil::details::in1diag3::_Log_Hr(
              (wil::details::in1diag3 *)"shell\\shell32\\ovrlaymn.cpp",
              v21,
              v22,
              v23,
              v24);
          CloudFilesTelemetry::IconOverlayHandler_CachingOvrlayIndexFailed<unsigned short (&)[39],int &>(v32, &v29);
          ImageIndex = (int)ItemPtr[7];
        }
      }
      *v14 = ImageIndex;
    }
    goto LABEL_46;
  }
  v10 = -2147024809;
LABEL_14:
  if ( (byte_69D46943 & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)IconCache_GetFileOverlayInfo_Stop,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v31);
  return v10;
}
