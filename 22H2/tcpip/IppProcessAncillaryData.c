/*
 * XREFs of IppProcessAncillaryData @ 0x1C0034BD4
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0036BC0 (IppSendDatagramsCommon.c)
 *     IppInspectBuildHeaders @ 0x1C015BE20 (IppInspectBuildHeaders.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00A6EC0 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C0144FE0 (McTemplateK0qqq_EtwWriteTransfer.c)
 */

__int64 __fastcall IppProcessAncillaryData(char *a1, _QWORD *a2, unsigned __int64 a3, char a4, __int64 a5)
{
  char *v7; // r8
  int v8; // ebx
  int v9; // edi
  _QWORD *v10; // r14
  unsigned __int64 v11; // rdx
  _DWORD *v12; // r15
  unsigned __int64 v13; // rcx
  int v14; // eax
  __int64 *v16; // r8
  int v17; // r9d
  char *v18; // rax
  __int64 v19; // r8
  char *v20; // r14
  unsigned __int16 v21; // ax
  char *v22; // rax
  unsigned int v23; // eax
  char v24; // r8
  unsigned int v25; // eax
  char *PoolWithTagPriority; // rax
  char *v27; // r14
  __int64 v28; // rax
  __int16 v29; // cx
  const wchar_t *v30; // r9
  _BYTE v31[4]; // [rsp+30h] [rbp-10h] BYREF
  _WORD v32[2]; // [rsp+34h] [rbp-Ch] BYREF
  unsigned __int16 v33; // [rsp+38h] [rbp-8h] BYREF
  char v35; // [rsp+98h] [rbp+58h]

  v35 = a4;
  v32[0] = 0;
  v33 = 0;
  v7 = a1;
  v31[0] = 0;
  v8 = 0;
  if ( (*(_BYTE *)(a5 + 176) & 2) != 0 || a3 < 0x10 )
    return (unsigned int)v8;
  v9 = 3;
  while ( 1 )
  {
    v10 = a2;
    if ( *a2 < 0x10uLL )
      break;
    v11 = *a2 - 16LL;
    v12 = a2 + 2;
    v13 = (v11 + 23) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v13 < 0x10 || a3 < v13 )
    {
      v9 = 2;
      goto LABEL_76;
    }
    a3 -= v13;
    a2 = (_QWORD *)((char *)a2 + ((v11 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 16);
    v14 = *((_DWORD *)v10 + 2);
    if ( v14 == *((_DWORD *)v7 + 6) )
    {
      switch ( *((_DWORD *)v10 + 3) )
      {
        case 1:
          if ( !*(_QWORD *)(a5 + 72) && v11 )
          {
            v8 = (*((__int64 (__fastcall **)(_DWORD *, unsigned __int64, unsigned __int16 *, _WORD *, _BYTE *))v7 + 28))(
                   v12,
                   v11,
                   &v33,
                   v32,
                   v31);
            *(_BYTE *)(a5 + 177) ^= (*(_BYTE *)(a5 + 177) ^ (16 * v31[0])) & 0x10;
            if ( v8 < 0 )
            {
              v9 = 8;
              goto LABEL_77;
            }
            PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority(
                                            (POOL_TYPE)512,
                                            v32[0],
                                            0x676E7049u,
                                            LowPoolPriority);
            v27 = PoolWithTagPriority;
            if ( !PoolWithTagPriority )
            {
              if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
              {
                v30 = L"hop by hop options copy 3 (IPNG)";
LABEL_67:
                McTemplateK0z_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v19, v30);
              }
              return (unsigned int)-1073741670;
            }
            memmove(PoolWithTagPriority, v12, v32[0]);
            v28 = v33;
            v29 = v32[0];
            v7 = a1;
            a4 = v35;
            *(_QWORD *)(a5 + 72) = v27;
            *(_WORD *)(a5 + 48) = v29;
            if ( (_WORD)v28 )
              *(_QWORD *)(a5 + 240) = &v27[v28];
          }
          break;
        case 3:
          if ( *(_DWORD *)(a5 + 40) == 255 )
          {
            if ( v11 < 4 )
            {
LABEL_63:
              v9 = 5;
              goto LABEL_76;
            }
            if ( !a4 )
            {
              v25 = *v12;
              *(_DWORD *)(a5 + 40) = *v12;
              if ( v25 >= 0x100 )
              {
                v9 = 7;
                goto LABEL_76;
              }
            }
          }
          break;
        case 0xE:
          v24 = *(_BYTE *)(a5 + 89);
          if ( (v24 & 8) == 0 )
          {
            if ( v11 < 4 )
              goto LABEL_63;
            *(_BYTE *)(a5 + 88) = *(_BYTE *)(a5 + 88) & 0xFB | (*v12 != 0 ? 4 : 0);
            *(_BYTE *)(a5 + 89) = v24 | 8;
          }
          v7 = a1;
          break;
        default:
          if ( *((_DWORD *)v10 + 3) != 19 )
          {
            switch ( *((_DWORD *)v10 + 3) )
            {
              case 0x15:
                if ( *(_DWORD *)(a5 + 36) == -1 )
                {
                  if ( v11 < 4 )
                    goto LABEL_63;
                  v23 = *v12;
                  *(_DWORD *)(a5 + 36) = *v12;
                  if ( v23 >= 0x100 )
                  {
                    v9 = 6;
                    goto LABEL_76;
                  }
                }
                break;
              case 0x20:
                if ( *(_QWORD *)(a5 + 80) || !v11 )
                  goto LABEL_12;
                v8 = (*((__int64 (__fastcall **)(_DWORD *, unsigned __int64, _WORD *, _BYTE *))v7 + 40))(
                       v12,
                       v11,
                       v32,
                       v31);
                *(_BYTE *)(a5 + 177) ^= (*(_BYTE *)(a5 + 177) ^ (16 * v31[0])) & 0x10;
                if ( v8 < 0 )
                {
                  v9 = 9;
                  goto LABEL_77;
                }
                v18 = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v32[0], 0x676E7049u, LowPoolPriority);
                v20 = v18;
                if ( !v18 )
                {
                  if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
                  {
                    v30 = L"routing header copy 3 (IPNG)";
                    goto LABEL_67;
                  }
                  return (unsigned int)-1073741670;
                }
                memmove(v18, v12, v32[0]);
                v7 = a1;
                v21 = v32[0];
                *(_QWORD *)(a5 + 80) = v20;
                *(_WORD *)(a5 + 50) = v21;
                if ( a1 == &Ipv4Global )
                {
                  if ( v21 > 3u )
                  {
                    v22 = v20 + 3;
                    goto LABEL_42;
                  }
                }
                else
                {
                  v22 = v20 + 8;
LABEL_42:
                  *(_QWORD *)(a5 + 240) = v22;
                }
LABEL_33:
                a4 = v35;
                goto LABEL_12;
              case 0x32:
                if ( v11 < 4 )
                  goto LABEL_63;
                if ( (int)*v12 >= 3 )
                {
                  v9 = 10;
                  goto LABEL_76;
                }
                v16 = *(__int64 **)(*(_QWORD *)(a5 + 8) + 8LL);
                if ( v16 )
                {
                  v17 = *v12 & 3;
                  do
                  {
                    *((_DWORD *)v16 + 23) = v17 & 0xFFFFFFDF | *((_DWORD *)v16 + 23) & 0xFFFFFFDC | ((v17 & 3) == 0 ? 0x20 : 0);
                    v16 = (__int64 *)*v16;
                  }
                  while ( v16 );
                }
                v7 = a1;
                goto LABEL_33;
              case 0x33:
              case 0x3C:
                break;
              default:
                goto LABEL_76;
            }
          }
          break;
      }
    }
    else if ( (v14 != 0xFFFF || *((_DWORD *)v10 + 3) != 12299) && (v14 != 17 || *((_DWORD *)v10 + 3) != 2) )
    {
      v9 = 4;
      goto LABEL_76;
    }
LABEL_12:
    if ( a3 < 0x10 )
      return (unsigned int)v8;
  }
  v9 = 1;
LABEL_76:
  v8 = -1073741811;
LABEL_77:
  if ( dword_1C01FED64 == 1 && (byte_1C0206DAC & 4) != 0 )
    McTemplateK0qqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_IP_INVALID_ANCILLARY_DATA,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      v9,
      *((_DWORD *)v10 + 2),
      *((_DWORD *)v10 + 3));
  return (unsigned int)v8;
}
