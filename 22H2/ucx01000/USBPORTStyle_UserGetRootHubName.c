/*
 * XREFs of USBPORTStyle_UserGetRootHubName @ 0x1C000AC08
 * Callers:
 *     USBPORTStyle_LegacyGetUnicodeName @ 0x1C000A9A8 (USBPORTStyle_LegacyGetUnicodeName.c)
 *     USBPORTStyle_UsbFdoUserIoctl @ 0x1C001EE0C (USBPORTStyle_UsbFdoUserIoctl.c)
 * Callees:
 *     USBPORTStyle_GetSymbolicName @ 0x1C000AD50 (USBPORTStyle_GetSymbolicName.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00221C0 (memmove.c)
 *     memset @ 0x1C0022480 (memset.c)
 */

__int64 __fastcall USBPORTStyle_UserGetRootHubName(__int64 a1, __int64 a2, _DWORD *a3, unsigned int a4)
{
  __int64 result; // rax
  unsigned int v8; // r14d
  int v9; // ebx
  int v10; // esi
  int v11; // eax
  __int64 v12; // [rsp+20h] [rbp-38h] BYREF
  __int128 v13; // [rsp+28h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  v12 = 0LL;
  v13 = 0LL;
  if ( a4 < 6 )
  {
    *(_DWORD *)(a2 + 4) = 7;
  }
  else
  {
    v8 = a4 - 6;
    memset(a3, 0, a4 - 6);
    result = USBPORTStyle_GetSymbolicName(a1, &v12);
    v9 = result;
    if ( v12 || (int)result < 0 )
    {
      if ( (int)result >= 0 )
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 2472))(
          WdfDriverGlobals,
          v12,
          &v13);
      v10 = 0;
      if ( v9 < 0 )
        goto LABEL_16;
      v10 = (unsigned __int16)v13;
      if ( (unsigned __int16)v13 > v8 )
        v9 = -1073741789;
      else
        v8 = (unsigned __int16)v13;
      if ( v8 )
        memmove(a3 + 1, *((const void **)&v13 + 1), v8);
      if ( v9 < 0 )
      {
LABEL_16:
        v11 = 5;
        if ( v9 == -1073741789 )
          v11 = 7;
        *(_DWORD *)(a2 + 4) = v11;
      }
      else
      {
        *(_DWORD *)(a2 + 4) = 0;
        *a3 = v10 + 2;
      }
      result = (unsigned int)(v10 + 22);
      *(_DWORD *)(a2 + 12) = result;
      if ( v12 )
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(
                 WdfDriverGlobals,
                 v12);
    }
  }
  return result;
}
