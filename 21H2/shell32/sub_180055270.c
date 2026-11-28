/*
 * XREFs of sub_180055270 @ 0x180055270
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055340 @ 0x180055340 (sub_180055340.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18055D510 @ 0x18055D510 (sub_18055D510.c)
 *     sub_18055F0AC @ 0x18055F0AC (sub_18055F0AC.c)
 *     sub_18055F528 @ 0x18055F528 (sub_18055F528.c)
 *     sub_18055F7D4 @ 0x18055F7D4 (sub_18055F7D4.c)
 */

__int64 __fastcall sub_180055270(__int64 a1, __int64 a2, _QWORD *a3)
{
  _DWORD *v3; // rdi
  unsigned int v7; // r14d
  __int64 v8; // rax
  unsigned int v9; // eax
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // ecx
  tagMSG Msg; // [rsp+20h] [rbp-68h] BYREF

  ++*(_DWORD *)(a1 - 40);
  v3 = (_DWORD *)(a1 - 104);
  v7 = 1;
  switch ( *(_DWORD *)(a2 + 8) )
  {
    case 6:
      sub_18055F0AC(v3);
      break;
    case 0x106:
      v9 = sub_18055F528(v3, a2, 0LL);
      goto LABEL_11;
    case 0x112:
      v13 = *(_DWORD *)(a1 + 232);
      if ( (v13 & 2) == 0 && (*(_DWORD *)(a2 + 16) & 0xFFF0) == 0xF100 )
      {
        if ( (v13 & 0x20) != 0 )
        {
          *(_DWORD *)(a1 + 232) = v13 & 0xFFFFFFDF;
        }
        else if ( (v13 & 0x20000) != 0 )
        {
          sub_18055F7D4(v3, 1LL, 0LL, 1LL);
          while ( (*(_BYTE *)(a1 + 232) & 2) != 0 )
          {
            if ( GetMessageW(&Msg, 0LL, 0, 0) && (unsigned int)sub_18055D510(a1, &Msg) )
            {
              TranslateMessage(&Msg);
              DispatchMessageW(&Msg);
            }
          }
          *a3 = 0LL;
          v7 = 0;
        }
      }
      break;
    case 0x117:
      if ( (*(_BYTE *)(a1 + 232) & 0x10) != 0 )
      {
        v12 = *(_QWORD *)(a1 + 128);
        if ( v12 )
          *(_QWORD *)(a2 + 24) = (unsigned __int16)SendMessageW(*(HWND *)(v12 + 16), 0x419u, *(int *)(a1 + 40), 0LL) | ((unsigned __int64)*(unsigned __int16 *)(a2 + 26) << 16);
      }
      break;
    case 0x128:
      v11 = *(_QWORD *)(a1 + 168);
      if ( v11 && *(_WORD *)(a2 + 18) == 2 )
        *(_DWORD *)(v11 + 12) = *(_WORD *)(a2 + 16) == 2;
      break;
    default:
      if ( *(_DWORD *)(a2 + 8) == dword_1807027E0 )
        sub_18055F0AC(v3);
      v8 = *(_QWORD *)(a1 + 168);
      if ( v8 && *(_QWORD *)(v8 + 32) )
      {
        v9 = sub_180055340(v3, a2);
LABEL_11:
        v7 = v9;
      }
      break;
  }
  if ( (int)--v3[16] <= 0 )
    (*(void (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)v3 + 40LL))(v3, 1LL);
  return v7;
}
