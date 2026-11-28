/*
 * XREFs of sub_18030D260 @ 0x18030D260
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180020794 @ 0x180020794 (sub_180020794.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     SHCreateItemWithParent @ 0x180095F50 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180292B00 @ 0x180292B00 (sub_180292B00.c)
 *     sub_1802BBB1C @ 0x1802BBB1C (sub_1802BBB1C.c)
 *     sub_1802BBE8C @ 0x1802BBE8C (sub_1802BBE8C.c)
 *     sub_1802BC21C @ 0x1802BC21C (sub_1802BC21C.c)
 *     sub_18030C730 @ 0x18030C730 (sub_18030C730.c)
 *     sub_18030DB20 @ 0x18030DB20 (sub_18030DB20.c)
 *     sub_18030EB98 @ 0x18030EB98 (sub_18030EB98.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18030D260(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v6; // rcx
  int v7; // edi
  __int64 v8; // r8
  int v9; // ecx
  int v10; // edx
  int *v11; // rax
  int v12; // esi
  int v13; // r12d
  LONG v14; // r14d
  int v15; // r15d
  int v16; // r13d
  int v17; // eax
  int left; // esi
  LONG right; // edi
  int v20; // eax
  __int64 v21; // rax
  const ITEMIDLIST *v22; // rdi
  int v24; // [rsp+30h] [rbp-D0h]
  int v25; // [rsp+34h] [rbp-CCh]
  int v26; // [rsp+38h] [rbp-C8h]
  unsigned int v27; // [rsp+3Ch] [rbp-C4h]
  LONG v29; // [rsp+44h] [rbp-BCh] BYREF
  LONG v30; // [rsp+48h] [rbp-B8h] BYREF
  int v31; // [rsp+4Ch] [rbp-B4h]
  int v32; // [rsp+50h] [rbp-B0h]
  int v33[2]; // [rsp+58h] [rbp-A8h]
  __int64 v34; // [rsp+60h] [rbp-A0h]
  _DWORD *v35; // [rsp+68h] [rbp-98h]
  __int128 v36; // [rsp+70h] [rbp-90h] BYREF
  int v37; // [rsp+80h] [rbp-80h]
  __int128 v38; // [rsp+90h] [rbp-70h] BYREF
  int v39; // [rsp+A0h] [rbp-60h]
  _QWORD v40[12]; // [rsp+B0h] [rbp-50h] BYREF
  void *ppvItem; // [rsp+110h] [rbp+10h] BYREF
  __int64 v42; // [rsp+118h] [rbp+18h] BYREF
  int v43[2]; // [rsp+120h] [rbp+20h] BYREF
  int v44; // [rsp+128h] [rbp+28h] BYREF
  int v45; // [rsp+12Ch] [rbp+2Ch]
  int v46; // [rsp+130h] [rbp+30h]
  int v47; // [rsp+134h] [rbp+34h]
  tagRECT rc; // [rsp+138h] [rbp+38h] BYREF
  __int128 v49; // [rsp+148h] [rbp+48h] BYREF
  int v50; // [rsp+158h] [rbp+58h]
  __int128 v51; // [rsp+15Ch] [rbp+5Ch]
  int v52; // [rsp+16Ch] [rbp+6Ch]

  v35 = (_DWORD *)a3;
  v34 = a2;
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064B0B0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)&rc);
  v7 = sub_18030DB20(a1, a3, &v44);
  if ( v7 >= 0 )
  {
    v9 = (int)(float)((float)((float)(v46 - v44) * 0.00390625) * (float)*(int *)(a1 + 40));
    v32 = v9;
    v10 = (int)(float)((float)((float)(v47 - v45) * 0.00390625) * (float)*(int *)(a1 + 44));
    v31 = v10;
    v11 = *(int **)(a1 + 80);
    if ( v11 )
      v12 = *v11;
    else
      v12 = 0;
    v26 = v12;
    v13 = v12 - 1;
    v14 = v46 - v44 - v9 * (v12 - 1);
    v33[0] = v14;
    v15 = v47 - v45 - v10 * (v12 - 1);
    v33[1] = v15;
    *(_QWORD *)v43 = 0LL;
    v7 = sub_1802BBB1C(*(_QWORD *)(a1 + 16), (__int64)&stru_18061DF68, (__int64)v43);
    v16 = 0;
    if ( v7 >= 0 )
    {
      v25 = 0;
      v24 = 0;
      do
      {
        if ( v16 >= v12 )
          break;
        v17 = v16;
        if ( (*(_BYTE *)(a1 + 56) & 0x20) != 0 )
          v17 = v13;
        LODWORD(v42) = v17;
        LODWORD(ppvItem) = *(_DWORD *)sub_180040E20(*(_QWORD *)(a1 + 80), v17);
        if ( (*(_BYTE *)(a1 + 56) & 8) == 0
          || (int)sub_1802BBE8C(*(_QWORD *)(a1 + 16), 0) < 0
          || !sub_1802BC21C(*(_QWORD *)(a1 + 16), (unsigned int)ppvItem, v27) )
        {
          v7 = sub_18030EB98(a1, v43[0], (int)ppvItem, v33[0], &rc);
          if ( v7 >= 0 )
          {
            if ( !a4 || *(_DWORD *)(a1 + 28) )
            {
              right = rc.right;
              left = rc.left;
            }
            else
            {
              left = v14 - rc.right + rc.left;
              rc.left = left;
              right = v14;
              rc.right = v14;
            }
            if ( !*(_DWORD *)(a1 + 28) )
            {
              OffsetRect(&rc, v25, v15 + rc.top + v24 - rc.bottom);
              right = rc.right;
              left = rc.left;
            }
            memset(v40, 0, 0x58uLL);
            LODWORD(v40[0]) = 88;
            LODWORD(v40[2]) = (_DWORD)ppvItem;
            v40[3] = v34;
            LODWORD(v40[4]) = left + *v35;
            HIDWORD(v40[4]) = rc.top + v35[1];
            LODWORD(v40[5]) = right - left;
            HIDWORD(v40[5]) = rc.bottom - rc.top;
            v40[7] = 0xFF000000FF000000uLL;
            v20 = 393217;
            if ( *(_DWORD *)(a1 + 24) )
              v20 = 425985;
            LODWORD(v40[8]) = v20;
            v21 = sub_180040E20(*(_QWORD *)(a1 + 80), v42);
            v22 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v21 + 8) + 24LL))(*(_QWORD *)(v21 + 8));
            if ( v22 )
            {
              ppvItem = 0LL;
              sub_180018090((__int64 *)&ppvItem);
              if ( SHCreateItemWithParent(0LL, *(IShellFolder **)(a1 + 72), v22, &riid, &ppvItem) >= 0 )
              {
                v49 = xmmword_1806266A0;
                v50 = 14;
                v51 = xmmword_180626808;
                v52 = 4;
                v42 = 0LL;
                if ( (int)sub_180292B00(
                            (__int64)&v42,
                            (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppvItem,
                            1u,
                            (__int64)&v49,
                            2u) >= 0 )
                {
                  v36 = xmmword_1806266A0;
                  v37 = 14;
                  if ( (int)sub_18030C730(&v42, &v36, &v29) >= 0 && (unsigned int)(v29 - 1) <= 1 )
                  {
                    v38 = xmmword_180626808;
                    v39 = 4;
                    if ( (int)sub_18030C730(&v42, &v38, &v30) >= 0 )
                    {
                      LODWORD(v40[7]) = (unsigned __int8)v30 | (BYTE2(v30) << 16) | v30 & 0xFF00;
                      LODWORD(v40[8]) &= ~1u;
                    }
                  }
                }
                sub_180020794(&v42);
              }
              sub_180018090((__int64 *)&ppvItem);
            }
            v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)v43 + 64LL))(*(_QWORD *)v43, v40);
            v12 = v26;
          }
        }
        ++v16;
        --v13;
        v24 += v31;
        v25 += v32;
      }
      while ( v7 >= 0 );
    }
    sub_180006170((__int64 *)v43);
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v6, &stru_18064A9E0, v8, 1u, (PEVENT_DATA_DESCRIPTOR)&rc);
  return (unsigned int)v7;
}
