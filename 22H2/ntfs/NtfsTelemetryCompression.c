/*
 * XREFs of NtfsTelemetryCompression @ 0x1C0155DD8
 * Callers:
 *     NtfsSetCompression @ 0x1C0108448 (NtfsSetCompression.c)
 * Callees:
 *     RtlStringCbCopyNW @ 0x1C0026B88 (RtlStringCbCopyNW.c)
 *     _tlgKeywordOn @ 0x1C0026C20 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002B2FC (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_wchar_t @ 0x1C002E418 (_tlgCreate1Sz_wchar_t.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 */

void __fastcall NtfsTelemetryCompression(__int64 a1, unsigned __int16 *a2, __int64 a3, __int64 a4)
{
  int v8; // r10d
  unsigned int v9; // eax
  int v10; // r8d
  unsigned int v11; // eax
  int v12; // edi
  __int64 v13; // rcx
  _WORD *v14; // rdx
  size_t v15; // rbx
  int v16; // r10d
  NTSTATUS v17; // [rsp+30h] [rbp-108h]
  wchar_t *P; // [rsp+38h] [rbp-100h]
  int v19; // [rsp+40h] [rbp-F8h] BYREF
  __int64 v20; // [rsp+48h] [rbp-F0h] BYREF
  __int64 v21; // [rsp+50h] [rbp-E8h] BYREF
  __int64 v22; // [rsp+58h] [rbp-E0h] BYREF
  _BYTE v23[32]; // [rsp+60h] [rbp-D8h] BYREF
  __int64 *v24; // [rsp+80h] [rbp-B8h]
  int v25; // [rsp+88h] [rbp-B0h]
  int v26; // [rsp+8Ch] [rbp-ACh]
  __int64 v27; // [rsp+90h] [rbp-A8h]
  int v28; // [rsp+98h] [rbp-A0h]
  int v29; // [rsp+9Ch] [rbp-9Ch]
  int *v30; // [rsp+A0h] [rbp-98h]
  int v31; // [rsp+A8h] [rbp-90h]
  int v32; // [rsp+ACh] [rbp-8Ch]
  __int64 v33; // [rsp+B0h] [rbp-88h]
  int v34; // [rsp+B8h] [rbp-80h]
  int v35; // [rsp+BCh] [rbp-7Ch]
  __int64 v36; // [rsp+C0h] [rbp-78h]
  int v37; // [rsp+C8h] [rbp-70h]
  int v38; // [rsp+CCh] [rbp-6Ch]
  _BYTE v39[16]; // [rsp+D0h] [rbp-68h] BYREF
  __int64 *v40; // [rsp+E0h] [rbp-58h]
  int v41; // [rsp+E8h] [rbp-50h]
  int v42; // [rsp+ECh] [rbp-4Ch]
  __int64 *v43; // [rsp+F0h] [rbp-48h]
  int v44; // [rsp+F8h] [rbp-40h]
  int v45; // [rsp+FCh] [rbp-3Ch]

  v8 = 0;
  P = 0LL;
  v17 = 0;
  if ( MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a1 + 9008) > qword_1C0094900 )
  {
    *(_QWORD *)(a1 + 9008) = MEMORY[0xFFFFF78000000014];
    v9 = *a2;
    if ( (unsigned __int16)v9 >= 2u )
    {
      v10 = *a2;
      v11 = v9 >> 1;
      v12 = v11 - 1;
      if ( (int)(v11 - 1) >= 0 )
      {
        v13 = v11 - 1LL;
        v14 = (_WORD *)(*((_QWORD *)a2 + 1) + 2 * v13);
        while ( *v14 != 46 )
        {
          --v12;
          --v14;
          if ( --v13 < 0 )
            goto LABEL_10;
        }
        v8 = v10 - 2 * v12;
      }
LABEL_10:
      if ( v12 >= 0 && v8 > 0 )
      {
        v15 = v8;
        P = (wchar_t *)ExAllocatePoolWithTag((POOL_TYPE)528, v8, 0x3066744Eu);
        v17 = RtlStringCbCopyNW(P, v15, (STRSAFE_PCNZWCH)(*((_QWORD *)a2 + 1) + 2LL + 2LL * v12), v15 - 2);
      }
      if ( v17 >= 0 && (unsigned int)dword_1C0094078 > 4 && tlgKeywordOn((__int64)&dword_1C0094078, 0x400000000000LL) )
      {
        v20 = 0x1000000LL;
        v24 = &v20;
        v25 = 8;
        v26 = 0;
        v27 = a1 + 7864;
        v28 = 16;
        v29 = 0;
        v19 = *(_DWORD *)(a1 + 8656);
        v30 = &v19;
        v31 = 4;
        v32 = 0;
        v33 = a1 + 8632;
        v34 = 16;
        v35 = 0;
        v36 = a1 + 8648;
        v37 = 8;
        v38 = 0;
        tlgCreate1Sz_wchar_t((__int64)v39, (const WCHAR *)P);
        v21 = a3;
        v40 = &v21;
        v41 = v16;
        v42 = 0;
        v22 = a4;
        v43 = &v22;
        v44 = v16;
        v45 = 0;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_1C0094078,
          (unsigned __int8 *)dword_1C006C7CD,
          0LL,
          0LL,
          0xAu,
          (PEVENT_DATA_DESCRIPTOR)v23);
      }
      if ( P )
        ExFreePoolWithTag(P, 0);
    }
  }
}
