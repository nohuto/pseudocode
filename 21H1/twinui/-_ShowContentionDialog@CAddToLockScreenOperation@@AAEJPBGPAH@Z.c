/*
 * XREFs of ?_ShowContentionDialog@CAddToLockScreenOperation@@AAEJPBGPAH@Z @ 0x102C4CF6
 * Callers:
 *     ?_AddToLockScreen@CAddToLockScreenOperation@@AAEJH@Z @ 0x102C48D6 (-_AddToLockScreen@CAddToLockScreenOperation@@AAEJH@Z.c)
 *     ?_SetAsAlarmApp@CAddToLockScreenOperation@@AAEJH@Z @ 0x102C4BAD (-_SetAsAlarmApp@CAddToLockScreenOperation@@AAEJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 */

HRESULT __thiscall CAddToLockScreenOperation::_ShowContentionDialog(HWND *this, const unsigned __int16 *a2, int *a3)
{
  HRESULT v3; // esi
  LONG right; // ebx
  int v5; // ecx
  LONG bottom; // [esp+10h] [ebp-2Ch]
  LPVOID ppv; // [esp+14h] [ebp-28h] BYREF
  tagRECT Rect; // [esp+18h] [ebp-24h] BYREF
  _BYTE v11[16]; // [esp+28h] [ebp-14h] BYREF

  ppv = 0;
  *a3 = 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v3 = CoCreateInstance(
         &_GUID_ba441419_0b3f_4fb6_a903_d16cc14cca44,
         0,
         4u,
         &_GUID_991cc8d2_5bdb_4ad5_bbb8_5eecb53a9c49,
         &ppv);
  if ( v3 >= 0 )
  {
    right = 0;
    bottom = 0;
    if ( GetWindowRect(this[3], &Rect) )
    {
      right = Rect.right;
      bottom = Rect.bottom;
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McGenEventWrite_EventWriteTransfer(
        (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (const EVENT_DESCRIPTOR *)&LockScreen_AddContentionFlyoutDisplayed_Start,
        v5,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v11);
    v3 = (*(int (__thiscall **)(_DWORD, LPVOID, HWND, LONG, LONG, const unsigned __int16 *))(*(_DWORD *)ppv + 16))(
           *(_DWORD *)(*(_DWORD *)ppv + 16),
           ppv,
           this[3],
           right,
           bottom,
           a2);
    if ( v3 == -2147023673 )
    {
      *a3 = 0;
      v3 = 0;
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0q_EventWriteTransfer(
        (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (const EVENT_DESCRIPTOR *)&LockScreen_AddContentionFlyoutDisplayed_Stop,
        v3);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v3;
}
