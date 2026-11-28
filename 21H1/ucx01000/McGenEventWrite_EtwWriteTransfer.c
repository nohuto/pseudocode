/*
 * XREFs of McGenEventWrite_EtwWriteTransfer @ 0x1C0003360
 * Callers:
 *     McTemplateK0pppppnq_EtwWriteTransfer @ 0x1C00018A0 (McTemplateK0pppppnq_EtwWriteTransfer.c)
 *     McTemplateK0pppppn_EtwWriteTransfer @ 0x1C00032A0 (McTemplateK0pppppn_EtwWriteTransfer.c)
 *     McTemplateK0ppppphnNR5_EtwWriteTransfer @ 0x1C0003A40 (McTemplateK0ppppphnNR5_EtwWriteTransfer.c)
 *     McTemplateK0ppppphnNR5q_EtwWriteTransfer @ 0x1C0003D40 (McTemplateK0ppppphnNR5q_EtwWriteTransfer.c)
 *     McTemplateK0ppqq_EtwWriteTransfer @ 0x1C0003E40 (McTemplateK0ppqq_EtwWriteTransfer.c)
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1C0004310 (McTemplateK0ppq_EtwWriteTransfer.c)
 *     McTemplateK0pppn_EtwWriteTransfer @ 0x1C0005078 (McTemplateK0pppn_EtwWriteTransfer.c)
 *     McTemplateK0pppqqQ6_EtwWriteTransfer @ 0x1C0008ABC (McTemplateK0pppqqQ6_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqqqsssz_EtwWriteTransfer @ 0x1C000C9C4 (McTemplateK0pqqqqqqqsssz_EtwWriteTransfer.c)
 *     McTemplateK0ppz_EtwWriteTransfer @ 0x1C0010A1C (McTemplateK0ppz_EtwWriteTransfer.c)
 *     McTemplateK0_EtwWriteTransfer @ 0x1C00218E0 (McTemplateK0_EtwWriteTransfer.c)
 *     McTemplateK0ppqp_EtwWriteTransfer @ 0x1C0021924 (McTemplateK0ppqp_EtwWriteTransfer.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall McGenEventWrite_EtwWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        ULONG a4,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int16 *v5; // r10
  int v7; // eax
  unsigned int v8; // r9d

  v5 = (unsigned __int16 *)qword_1C0028A08;
  if ( qword_1C0028A08 )
  {
    UserData->Ptr = qword_1C0028A08;
    v7 = 2;
    v8 = *v5;
  }
  else
  {
    v7 = 0;
    UserData->Ptr = 0LL;
    v8 = 0;
  }
  UserData->Size = v8;
  UserData->Reserved = v7;
  return EtwWriteTransfer(MS_UCX_ETW_PROVIDER_Context, a2, a3, 0LL, a4, UserData);
}
