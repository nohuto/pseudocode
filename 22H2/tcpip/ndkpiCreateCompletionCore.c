/*
 * XREFs of ndkpiCreateCompletionCore @ 0x1C00A3568
 * Callers:
 *     NdkpiCreateCompletion @ 0x1C00A3550 (NdkpiCreateCompletion.c)
 *     NdkpiCreateCq @ 0x1C00A37C0 (NdkpiCreateCq.c)
 *     NdkpiCreateQp @ 0x1C00A4020 (NdkpiCreateQp.c)
 *     NdkpiCreatePd @ 0x1C00A4880 (NdkpiCreatePd.c)
 *     NdkpiCreateConnector @ 0x1C01AAE80 (NdkpiCreateConnector.c)
 *     NdkpiCreateListener @ 0x1C01AAF70 (NdkpiCreateListener.c)
 *     NdkpiCreateMr @ 0x1C01AB0B0 (NdkpiCreateMr.c)
 *     NdkpiCreateMw @ 0x1C01AB1C0 (NdkpiCreateMw.c)
 *     NdkpiCreateQpWithSrq @ 0x1C01AB2B0 (NdkpiCreateQpWithSrq.c)
 *     NdkpiCreateSharedEndpoint @ 0x1C01AB460 (NdkpiCreateSharedEndpoint.c)
 *     NdkpiCreateSrq @ 0x1C01AB580 (NdkpiCreateSrq.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqpqq_EtwWriteTransfer @ 0x1C01A9C5C (McTemplateK0pqpqq_EtwWriteTransfer.c)
 */

void __fastcall ndkpiCreateCompletionCore(__int64 a1, int a2, __int64 a3, char a4)
{
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  __int64 (__fastcall **v11)(); // rax
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  __int64 v18; // [rsp+40h] [rbp-38h] BYREF

  if ( dword_1C01FED64 == 1 && byte_1C0206DA6 < 0 )
    McTemplateK0pqpqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      a2,
      (unsigned int)&v18,
      *(_QWORD *)(a1 + 16),
      a2,
      a3,
      a4,
      *(_DWORD *)a1,
      *(_QWORD *)(a1 + 16),
      0LL);
  if ( a2 >= 0 )
  {
    v8 = *(_DWORD *)(a3 + 4);
    *(_QWORD *)(a3 + 8) = a1;
    v9 = v8 - 2;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        v12 = v10 - 1;
        if ( v12 )
        {
          v13 = v12 - 1;
          if ( v13 )
          {
            v14 = v13 - 1;
            if ( v14 )
            {
              v15 = v14 - 1;
              if ( v15 )
              {
                v16 = v15 - 1;
                if ( v16 )
                {
                  v17 = v16 - 1;
                  if ( v17 )
                  {
                    if ( v17 != 1 )
                    {
LABEL_9:
                      if ( !a4 )
                        (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(a1 + 8))(
                          *(_QWORD *)(a1 + 16),
                          (unsigned int)a2,
                          a3);
                      return;
                    }
                    *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
                    v11 = NdkpiSrqDispatch;
                  }
                  else
                  {
                    *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
                    v11 = NdkpiListenerDispatch;
                  }
                }
                else
                {
                  *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
                  v11 = NdkpiConnectorDispatch;
                }
              }
              else
              {
                *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
                v11 = &NdkpiSharedEndpointDispatch;
              }
            }
            else
            {
              *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
              v11 = NdkpiPdDispatch;
            }
          }
          else
          {
            *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
            v11 = NdkpiMwDispatch;
          }
        }
        else
        {
          *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
          v11 = NdkpiMrDispatch;
        }
      }
      else
      {
        *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
        v11 = NdkpiCqDispatch;
      }
    }
    else
    {
      *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
      v11 = NdkpiQpDispatch;
    }
    *(_QWORD *)(a3 + 40) = v11;
    goto LABEL_9;
  }
  if ( !a4 )
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(a1 + 8))(*(_QWORD *)(a1 + 16), (unsigned int)a2, a3);
  FsbFree(a1);
}
