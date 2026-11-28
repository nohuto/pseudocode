/*
 * XREFs of IppTraceSessionMulticastOp @ 0x1C00977A8
 * Callers:
 *     IppProcessJoinRequest @ 0x1C00975F4 (IppProcessJoinRequest.c)
 *     IppValidateMulticastOptions @ 0x1C00976F8 (IppValidateMulticastOptions.c)
 *     IppProcessAddSource @ 0x1C015F230 (IppProcessAddSource.c)
 *     IppProcessBlockSource @ 0x1C015F378 (IppProcessBlockSource.c)
 *     IppProcessDropSource @ 0x1C015F468 (IppProcessDropSource.c)
 *     IppProcessLeaveRequest @ 0x1C015F548 (IppProcessLeaveRequest.c)
 *     IppProcessSetMulticastFilter @ 0x1C015F610 (IppProcessSetMulticastFilter.c)
 *     IppProcessUnblockSource @ 0x1C015F75C (IppProcessUnblockSource.c)
 * Callees:
 *     McTemplateK0qqqqqbr3br4_EtwWriteTransfer @ 0x1C015FB0C (McTemplateK0qqqqqbr3br4_EtwWriteTransfer.c)
 *     McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer @ 0x1C015FBE0 (McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer.c)
 */

void __fastcall IppTraceSessionMulticastOp(int a1, int a2, char *a3, int *a4, int *a5, int a6)
{
  int v7; // ecx
  int v8; // eax
  int v9; // ecx
  int v10; // eax

  if ( a6 < 0 )
  {
    if ( a2 != 12 )
    {
      if ( a3 == Ipv4Global )
      {
        if ( dword_1C01FED64 == 1 && (byte_1C0206DAC & 8) != 0 )
        {
          if ( a5 )
            v9 = *a5;
          else
            LOBYTE(v9) = 0;
          if ( a4 )
            v10 = *a4;
          else
            LOBYTE(v10) = 0;
          McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            a2,
            (_DWORD)a3,
            a1,
            v10,
            v9,
            0,
            0,
            0LL,
            0LL,
            a2,
            a6);
        }
      }
      else if ( dword_1C01FED64 == 1 && (byte_1C0206DAC & 8) != 0 )
      {
        McTemplateK0qqqqqbr3br4qq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          a5 != 0LL ? 0x10 : 0,
          (_DWORD)a5,
          a1,
          0,
          0,
          a4 != 0LL ? 0x10 : 0,
          a5 != 0LL ? 0x10 : 0,
          (__int64)a4,
          (__int64)a5,
          a2,
          a6);
      }
    }
  }
  else if ( a3 == Ipv4Global )
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DAC & 0x10) != 0 )
    {
      if ( a5 )
        v7 = *a5;
      else
        LOBYTE(v7) = 0;
      if ( a4 )
        v8 = *a4;
      else
        LOBYTE(v8) = 0;
      McTemplateK0qqqqqbr3br4_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        a2,
        (_DWORD)a3,
        a1,
        v8,
        v7,
        0,
        0,
        0LL,
        0LL);
    }
  }
  else if ( dword_1C01FED64 == 1 && (byte_1C0206DAC & 0x10) != 0 )
  {
    McTemplateK0qqqqqbr3br4_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      a5 != 0LL ? 0x10 : 0,
      (_DWORD)a5,
      a1,
      0,
      0,
      a4 != 0LL ? 0x10 : 0,
      a5 != 0LL ? 0x10 : 0,
      (__int64)a4,
      (__int64)a5);
  }
}
