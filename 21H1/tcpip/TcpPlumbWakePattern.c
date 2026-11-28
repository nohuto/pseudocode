/*
 * XREFs of TcpPlumbWakePattern @ 0x1C0104340
 * Callers:
 *     <none>
 * Callees:
 *     InetSetInterfacePropertyAf @ 0x1C00997CC (InetSetInterfacePropertyAf.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     memmove @ 0x1C009C580 (memmove.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x1C00FDFF0 (McTemplateK0pqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpPlumbWakePattern(
        __int64 a1,
        unsigned __int8 a2,
        int *a3,
        const void *a4,
        unsigned int Size,
        __int64 a6,
        char a7)
{
  __int64 v10; // r13
  bool v11; // zf
  _DWORD **v12; // rdx
  _DWORD *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rax
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int64 v19; // rcx
  __int16 v20; // dx
  __int64 v21; // rcx
  int v22; // ebx
  int v23; // eax
  __int64 v25; // [rsp+20h] [rbp-E0h]
  __int64 v26; // [rsp+28h] [rbp-D8h]
  __int64 v27; // [rsp+30h] [rbp-D0h]
  GUID v29; // [rsp+48h] [rbp-B8h] BYREF
  _OWORD v30[14]; // [rsp+60h] [rbp-A0h] BYREF

  memset(v30, 0, 0xD8uLL);
  v10 = *(_QWORD *)(a1 + 16);
  memmove((char *)&v30[4] + 6, a4, Size);
  WORD3(v30[12]) = 48;
  BYTE12(v30[12]) = a7;
  WORD2(v30[4]) = Size;
  v11 = (*(_BYTE *)(a6 + 32) & 4) == 0;
  DWORD2(v30[12]) = a2 != 0 ? 1 : 4;
  if ( !v11 )
  {
    v15 = *(_QWORD *)(a6 + 104);
    v16 = *(_OWORD *)(a6 + 64);
    v30[0] = *(_OWORD *)(a6 + 48);
    v17 = *(_OWORD *)(a6 + 80);
    v30[1] = v16;
    v18 = *(_OWORD *)(a6 + 96);
    v30[2] = v17;
    v30[3] = v18;
    v19 = *(_QWORD *)(v15 + 24);
    v20 = *(_WORD *)(*(_QWORD *)(a6 + 96) + 24LL);
    if ( v20 == 2 )
    {
      if ( (*(_DWORD *)(v19 + 216) & 1) != 0 )
      {
        v21 = *(_QWORD *)(v19 + 48);
LABEL_13:
        NetioNcmNotifyRedirectOnInterface(v21);
        v14 = *(_QWORD *)(a6 + 104);
        v10 = *(_QWORD *)(a6 + 96);
        goto LABEL_14;
      }
    }
    else if ( v20 == 23 && (*(_DWORD *)(v19 + 216) & 2) != 0 )
    {
      v21 = *(_QWORD *)(v19 + 72);
      goto LABEL_13;
    }
    v21 = 0LL;
    goto LABEL_13;
  }
  v12 = *(_DWORD ***)(a1 + 24);
  LOWORD(v30[0]) = *(_WORD *)(v10 + 24);
  DWORD1(v30[2]) = *(_DWORD *)(a1 + 112);
  v13 = (_DWORD *)**((_QWORD **)*v12 + 2);
  if ( *(_WORD *)(v10 + 24) == 2 )
  {
    DWORD1(v30[0]) = *v13;
    DWORD1(v30[1]) = *v12[2];
  }
  else
  {
    *(_OWORD *)((char *)v30 + 4) = *(_OWORD *)v13;
    *(_OWORD *)((char *)&v30[1] + 4) = *(_OWORD *)v12[2];
  }
  v14 = *((_QWORD *)*v12 + 1);
LABEL_14:
  v22 = InetSetInterfacePropertyAf(v10, v14, 0, 16, 0, (__int64)v30, 216);
  if ( v22 >= 0 )
    *a3 = v30[13];
  if ( dword_1C01FECA4 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
    && (byte_1C0206C41 & 0x40) != 0 )
  {
    v23 = *a3;
    *(_QWORD *)v29.Data4 = 0LL;
    LODWORD(v27) = v22;
    LODWORD(v26) = v23;
    LODWORD(v25) = a2;
    *(_QWORD *)&v29.Data1 = a1;
    McTemplateK0pqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_PLUMB_WAKE_PATTERN,
      &v29,
      a1,
      v25,
      v26,
      v27);
  }
  return (unsigned int)v22;
}
