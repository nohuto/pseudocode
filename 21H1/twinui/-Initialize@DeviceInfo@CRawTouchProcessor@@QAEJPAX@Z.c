/*
 * XREFs of ?Initialize@DeviceInfo@CRawTouchProcessor@@QAEJPAX@Z @ 0x103485C5
 * Callers:
 *     ?_GetDeviceInfo@CRawTouchProcessor@@AAEJPAXPAPAUDeviceInfo@1@@Z @ 0x10348AC1 (-_GetDeviceInfo@CRawTouchProcessor@@AAEJPAXPAPAUDeviceInfo@1@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall CRawTouchProcessor::DeviceInfo::Initialize(CRawTouchProcessor::DeviceInfo *this, HANDLE device)
{
  int v3; // ebx
  void *v4; // edi
  struct _HIDP_VALUE_CAPS *v5; // esi
  int NumberInputValueCaps; // edi
  LONG *p_LogicalMin; // ecx
  int v8; // eax
  void *v10; // [esp-14h] [ebp-4B8h]
  unsigned int pcbSize; // [esp+18h] [ebp-48Ch] BYREF
  char v13; // [esp+1Eh] [ebp-486h]
  char v14; // [esp+1Fh] [ebp-485h]
  _HIDP_CAPS Capabilities; // [esp+20h] [ebp-484h] BYREF
  POINTER_DEVICE_INFO pointerDevice; // [esp+60h] [ebp-444h] BYREF
  RECT pointerDeviceRect; // [esp+48Ch] [ebp-18h] BYREF

  v3 = 0;
  v14 = 0;
  v13 = 0;
  if ( !GetPointerDevice(device, &pointerDevice) )
    return -2147467259;
  *((_DWORD *)this + 9) = pointerDevice.pointerDeviceType;
  *((_DWORD *)this + 10) = pointerDevice.displayOrientation;
  pcbSize = 0;
  if ( GetRawInputDeviceInfoW(device, 0x20000005u, 0, &pcbSize) )
    return -2147467259;
  if ( !pcbSize )
    return -2147467259;
  v4 = operator new[](pcbSize);
  v10 = *(void **)this;
  *(_DWORD *)this = 0;
  operator delete(v10);
  *(_DWORD *)this = v4;
  if ( !v4 )
    return -2147467259;
  if ( !GetRawInputDeviceInfoW(device, 0x20000005u, v4, &pcbSize) )
    return -2147467259;
  memset(&pointerDeviceRect, 0, sizeof(pointerDeviceRect));
  if ( !GetPointerDeviceRects(device, &pointerDeviceRect, (RECT *)((char *)this + 4))
    || HidP_GetCaps((PHIDP_PREPARSED_DATA)v4, &Capabilities) != 1114112 )
  {
    return -2147467259;
  }
  v5 = (struct _HIDP_VALUE_CAPS *)operator new[](72 * Capabilities.NumberInputValueCaps);
  if ( v5 )
  {
    if ( HidP_GetValueCaps(HidP_Input, v5, &Capabilities.NumberInputValueCaps, (PHIDP_PREPARSED_DATA)v4) == 1114112 )
    {
      NumberInputValueCaps = Capabilities.NumberInputValueCaps;
      if ( Capabilities.NumberInputValueCaps )
      {
        p_LogicalMin = &v5->LogicalMin;
        do
        {
          if ( !*((_BYTE *)p_LogicalMin - 28) && *((_WORD *)p_LogicalMin - 20) == 1 )
          {
            v8 = *((unsigned __int16 *)p_LogicalMin + 8);
            if ( v8 == 48 )
            {
              *((_DWORD *)this + 5) = *p_LogicalMin;
              *((_DWORD *)this + 6) = p_LogicalMin[1];
              v14 = 1;
            }
            else if ( v8 == 49 )
            {
              *((_DWORD *)this + 7) = *p_LogicalMin;
              *((_DWORD *)this + 8) = p_LogicalMin[1];
              v13 = 1;
            }
          }
          p_LogicalMin += 18;
          --NumberInputValueCaps;
        }
        while ( NumberInputValueCaps );
      }
    }
  }
  operator delete(v5);
  if ( !v14 || !v13 )
    return -2147467259;
  return v3;
}
