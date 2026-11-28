/*
 * XREFs of sub_18008CE80 @ 0x18008CE80
 * Callers:
 *     sub_18008C020 @ 0x18008C020 (sub_18008C020.c)
 *     sub_18008E000 @ 0x18008E000 (sub_18008E000.c)
 *     sub_18008FA70 @ 0x18008FA70 (sub_18008FA70.c)
 * Callees:
 *     sub_18000FC84 @ 0x18000FC84 (sub_18000FC84.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_18008D200 @ 0x18008D200 (sub_18008D200.c)
 *     sub_1800904A0 @ 0x1800904A0 (sub_1800904A0.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18029D448 @ 0x18029D448 (sub_18029D448.c)
 *     sub_1802A1820 @ 0x1802A1820 (sub_1802A1820.c)
 */

void __fastcall sub_18008CE80(__int64 a1, __int64 a2, unsigned int *a3)
{
  __int64 v3; // rcx
  int v5; // eax
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // rbx
  __int64 i; // rdx
  int v11; // eax
  __int64 *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rdi
  int v15; // ecx
  __int64 v16; // rax
  void *v17; // rcx
  unsigned int v18; // ecx
  int v20; // [rsp+28h] [rbp-30h] BYREF

  v3 = *(_QWORD *)(a1 + 40);
  if ( v3 )
  {
    v5 = 7;
    if ( (a3[7] & 0x10000) != 0 )
      v5 = 15;
    v20 = v5;
    v6 = sub_18008D200(v3, a2, &v20);
    if ( v6 )
    {
      v7 = sub_180114470(40LL, &unk_180704D38);
      v9 = v7;
      if ( v7 )
      {
        *(_DWORD *)v7 = v20;
        *(_QWORD *)(v7 + 8) = v6;
        *(_QWORD *)(v7 + 16) = 0LL;
        *(_QWORD *)(v7 + 32) = 0LL;
        *(_QWORD *)(v7 + 16) = v6 + 40;
        *(_QWORD *)(v7 + 24) = 0LL;
      }
      else
      {
        v9 = 0LL;
      }
      if ( v9 )
      {
        if ( (*(_BYTE *)v9 & 8) != 0 && (int)sub_1802A1820(v9 + 32, *(_QWORD *)(v9 + 8), v8) < 0 )
        {
          sub_18000FC84((char *)v9);
          return;
        }
LABEL_9:
        for ( i = *(_QWORD *)(v9 + 8); i; i = *(_QWORD *)(v9 + 8) )
        {
          v11 = *(_DWORD *)v9 & 0x10000001;
          if ( (*(_DWORD *)v9 & 0xF) == 0 && v11 != 268435457 )
            break;
          if ( v11 == 268435457 )
          {
            v14 = *(_QWORD *)(i + 48);
            *(_DWORD *)v9 &= 0xEFFFFFFE;
LABEL_16:
            if ( (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 24LL))(v14, *a3) )
              sub_1800904A0(v14, a3);
            goto LABEL_9;
          }
          v12 = *(__int64 **)(v9 + 24);
          if ( (v12 || (v12 = *(__int64 **)(v9 + 16)) != 0LL) && (v13 = *v12, (*(_QWORD *)(v9 + 24) = v13) != 0LL) )
          {
            if ( (*(_DWORD *)(v13 + 8) & *(_DWORD *)v9) != 0 )
            {
              v14 = *(_QWORD *)(v13 + 16);
              goto LABEL_16;
            }
          }
          else
          {
            v15 = *(_DWORD *)v9;
            if ( (*(_DWORD *)v9 & 7) == 0 )
            {
              if ( (v15 & 8) == 0 )
                continue;
              if ( (unsigned int)sub_18029D448(v9 + 32, v9 + 8, v8) )
              {
                *(_DWORD *)v9 &= ~8u;
                continue;
              }
LABEL_39:
              *(_QWORD *)(v9 + 16) = *(_QWORD *)(v9 + 8) + 40LL;
              *(_QWORD *)(v9 + 24) = 0LL;
              continue;
            }
            v16 = *(_QWORD *)(*(_QWORD *)(v9 + 8) + 24LL);
            *(_QWORD *)(v9 + 8) = v16;
            if ( v16 )
            {
              *(_QWORD *)(v9 + 24) = 0LL;
              *(_QWORD *)(v9 + 16) = v16 + 40;
              if ( (v15 & 1) != 0 )
              {
                *(_DWORD *)v9 = v15 & 0xFFFFFFFE;
              }
              else if ( (v15 & 3) != 0 )
              {
                *(_DWORD *)v9 = v15 & 0xFFFFFFFC;
              }
              continue;
            }
            v18 = v15 & 0xFFFFFFF8;
            *(_DWORD *)v9 = v18;
            if ( (v18 & 8) != 0 && !(unsigned int)sub_18029D448(v9 + 32, v9 + 8, v8) )
              goto LABEL_39;
          }
        }
        v17 = *(void **)(v9 + 32);
        if ( v17 )
        {
          sub_180049370(v17, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
          *(_QWORD *)(v9 + 32) = 0LL;
          sub_180054C10(0LL);
          *(_QWORD *)(v9 + 32) = 0LL;
        }
        sub_18011498C((LPVOID)v9);
      }
    }
  }
}
