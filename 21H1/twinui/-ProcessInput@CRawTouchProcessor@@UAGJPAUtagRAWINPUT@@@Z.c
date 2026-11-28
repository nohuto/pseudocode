/*
 * XREFs of ?ProcessInput@CRawTouchProcessor@@UAGJPAUtagRAWINPUT@@@Z @ 0x103487C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$As@UIImmersiveRawInputPenNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputPenNotification@@@WRL@Microsoft@@@Details@12@@Z @ 0x1034763C (--$As@UIImmersiveRawInputPenNotification@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV-$ComPtrRef@.c)
 *     ??$As@UIImmersiveRawInputTouchNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputTouchNotification@@@WRL@Microsoft@@@Details@12@@Z @ 0x1034766C (--$As@UIImmersiveRawInputTouchNotification@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJV-$ComPtrRe.c)
 *     ?_GetDeviceInfo@CRawTouchProcessor@@AAEJPAXPAPAUDeviceInfo@1@@Z @ 0x10348AC1 (-_GetDeviceInfo@CRawTouchProcessor@@AAEJPAXPAPAUDeviceInfo@1@@Z.c)
 *     ?_MapDeviceCoordinates@CRawTouchProcessor@@AAEXPAUDeviceInfo@1@IIPAUtagPOINT@@@Z @ 0x10348B8C (-_MapDeviceCoordinates@CRawTouchProcessor@@AAEXPAUDeviceInfo@1@IIPAUtagPOINT@@@Z.c)
 */

int __stdcall CRawTouchProcessor::ProcessInput(CRawTouchProcessor *this, struct tagRAWINPUT *a2)
{
  int DeviceInfo; // edi
  CHAR *p_data; // esi
  bool v4; // zf
  struct _HIDP_PREPARSED_DATA *v5; // ecx
  ULONG wParam; // eax
  int v7; // eax
  struct _HIDP_PREPARSED_DATA *v8; // edi
  CRawTouchProcessor *v9; // ecx
  bool v10; // cf
  HANDLE hDevice; // [esp-4h] [ebp-D0h]
  int v13; // [esp+14h] [ebp-B8h] BYREF
  ULONG UsageLength; // [esp+18h] [ebp-B4h] BYREF
  struct CRawTouchProcessor::DeviceInfo *v15; // [esp+1Ch] [ebp-B0h] BYREF
  int v16; // [esp+20h] [ebp-ACh]
  tagRAWINPUT::$B145025D4CA0B4EFAFBBD6E93F901CD9 *v17; // [esp+24h] [ebp-A8h]
  ULONG v18; // [esp+28h] [ebp-A4h] BYREF
  ULONG UsageValue; // [esp+2Ch] [ebp-A0h] BYREF
  CRawTouchProcessor *v20; // [esp+30h] [ebp-9Ch]
  int v21; // [esp+34h] [ebp-98h]
  PHIDP_PREPARSED_DATA PreparsedData; // [esp+38h] [ebp-94h]
  struct tagPOINT v23; // [esp+3Ch] [ebp-90h] BYREF
  _USAGE_AND_PAGE ButtonList[33]; // [esp+44h] [ebp-88h] BYREF

  hDevice = a2->header.hDevice;
  v20 = this;
  DeviceInfo = CRawTouchProcessor::_GetDeviceInfo((CRawTouchProcessor *)((char *)this - 12), hDevice, &v15);
  if ( DeviceInfo >= 0 )
  {
    p_data = (CHAR *)&a2->data;
    v21 = 0;
    v4 = HIDWORD(a2->header.wParam) == 0;
    v17 = &a2->data;
    v5 = *(struct _HIDP_PREPARSED_DATA **)v15;
    PreparsedData = *(PHIDP_PREPARSED_DATA *)v15;
    if ( !v4 )
    {
      wParam = a2->header.wParam;
      do
      {
        v16 = 0;
        UsageLength = 32;
        if ( HidP_GetUsagesEx(HidP_Input, 0, ButtonList, &UsageLength, v5, p_data, wParam) == 1114112 )
        {
          v7 = 0;
          if ( UsageLength )
          {
            while ( ButtonList[v7].UsagePage != 13 || ButtonList[v7].Usage != 66 )
            {
              if ( ++v7 >= UsageLength )
                goto LABEL_11;
            }
            v16 = 1;
          }
        }
LABEL_11:
        v8 = PreparsedData;
        if ( HidP_GetUsageValue(HidP_Input, 1u, 0, 0x30u, &UsageValue, PreparsedData, p_data, a2->header.wParam) == 1114112
          && HidP_GetUsageValue(HidP_Input, 1u, 0, 0x31u, &v18, v8, p_data, a2->header.wParam) == 1114112 )
        {
          DeviceInfo = 0;
          if ( !UsageLength && !UsageValue && !v18 )
            goto LABEL_26;
          CRawTouchProcessor::_MapDeviceCoordinates(v9, v15, UsageValue, v18, &v23);
          if ( *((_DWORD *)v15 + 9) == 3 )
          {
            v13 = 0;
            DeviceInfo = Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveRawInputTouchNotification>(
                           (_DWORD *)v20 - 1,
                           &v13);
            if ( DeviceInfo >= 0 )
            {
              (*(void (__thiscall **)(_DWORD, int, LONG, LONG, int))(*(_DWORD *)v13 + 12))(
                *(_DWORD *)(*(_DWORD *)v13 + 12),
                v13,
                v23.x,
                v23.y,
                v16);
              p_data = (CHAR *)v17;
            }
          }
          else
          {
            if ( *((_DWORD *)v15 + 9) != 1 && *((_DWORD *)v15 + 9) != 2 )
              goto LABEL_26;
            v13 = 0;
            DeviceInfo = Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveRawInputPenNotification>(
                           (_DWORD *)v20 - 1,
                           &v13);
            if ( DeviceInfo >= 0 )
            {
              (*(void (__thiscall **)(_DWORD, int, LONG, LONG, int, HANDLE))(*(_DWORD *)v13 + 12))(
                *(_DWORD *)(*(_DWORD *)v13 + 12),
                v13,
                v23.x,
                v23.y,
                v16,
                a2->header.hDevice);
              p_data = (CHAR *)v17;
            }
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
        }
        else
        {
          DeviceInfo = -2147467259;
        }
LABEL_26:
        wParam = a2->header.wParam;
        p_data += wParam;
        v10 = (unsigned int)++v21 < HIDWORD(a2->header.wParam);
        v5 = PreparsedData;
        v17 = (tagRAWINPUT::$B145025D4CA0B4EFAFBBD6E93F901CD9 *)p_data;
      }
      while ( v10 );
    }
  }
  return DeviceInfo;
}
