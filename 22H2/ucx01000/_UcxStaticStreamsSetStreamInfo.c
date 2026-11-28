/*
 * XREFs of _UcxStaticStreamsSetStreamInfo @ 0x1C001E820
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00130B0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0015F74 (WPP_RECORDER_SF_dd.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UcxStaticStreamsSetStreamInfo(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rsi
  unsigned __int16 v7; // r9
  __int64 result; // rax
  __int64 v9; // r8
  __int64 v10; // rbx
  __int64 v11; // rdi
  _QWORD *v12; // rcx

  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C00289E8);
  v5 = *(_QWORD *)(v4 + 24);
  v6 = *(_QWORD *)(v4 + 16);
  if ( !v5 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_5;
    v7 = 13;
    goto LABEL_4;
  }
  if ( *(_DWORD *)a3 != 24 )
  {
    *(_BYTE *)(v5 + 32) = 1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_dd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        0xAu,
        0xEu,
        (__int64)&WPP_25b85e0e005e3e7e5e9e6c5048ae668f_Traceguids,
        24,
        *(_DWORD *)a3);
    goto LABEL_5;
  }
  v9 = *(unsigned int *)(v5 + 28);
  *(_DWORD *)(v5 + 28) = v9 + 1;
  if ( (unsigned int)(v9 + 1) > *(_DWORD *)(v4 + 4) )
  {
    *(_BYTE *)(v5 + 32) = 1;
    goto LABEL_5;
  }
  if ( (_DWORD)v9 + 1 == *(_DWORD *)(a3 + 16) )
  {
    if ( *(_QWORD *)(a3 + 8) )
    {
      v10 = *(_QWORD *)(v4 + 32);
      v11 = 9 * v9;
      *(_DWORD *)(v10 + 8 * v11 + 4) = v9;
      *(_DWORD *)(v10 + 8 * v11) = 1836217427;
      *(_QWORD *)(v10 + 8 * v11 + 8) = v4;
      *(_DWORD *)(v10 + 8 * v11 + 28) = 2;
      *(_BYTE *)(v10 + 8 * v11 + 25) = *(_BYTE *)(v6 + 25);
      *(_BYTE *)(v10 + 8 * v11 + 24) = 1;
      *(_DWORD *)(v10 + 8 * v11 + 36) = *(_DWORD *)(v6 + 36);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1640))(
        WdfDriverGlobals,
        *(_QWORD *)(a3 + 8),
        UcxStaticStreamsSetStreamInfo,
        217LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\streams.c");
      v12 = (_QWORD *)(v10 + 16 + 8 * v11);
      *v12 = *(_QWORD *)(a3 + 8);
      *(_QWORD *)(v10 + 8 * v11 + 48) = v12;
      result = *(unsigned int *)(a3 + 16);
      *(_DWORD *)(v10 + 8 * v11 + 64) = result;
      return result;
    }
    *(_BYTE *)(v5 + 32) = 1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v7 = 16;
      goto LABEL_4;
    }
  }
  else
  {
    *(_BYTE *)(v5 + 32) = 1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v7 = 15;
LABEL_4:
      WPP_RECORDER_SF_(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        0xAu,
        v7,
        (__int64)&WPP_25b85e0e005e3e7e5e9e6c5048ae668f_Traceguids);
    }
  }
LABEL_5:
  result = *(_QWORD *)(v6 + 64);
  if ( *(_BYTE *)(result + 1017) )
    __debugbreak();
  return result;
}
