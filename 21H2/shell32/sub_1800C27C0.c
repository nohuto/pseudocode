/*
 * XREFs of sub_1800C27C0 @ 0x1800C27C0
 * Callers:
 *     sub_180076200 @ 0x180076200 (sub_180076200.c)
 *     sub_180083C1C @ 0x180083C1C (sub_180083C1C.c)
 *     sub_1801348CC @ 0x1801348CC (sub_1801348CC.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18005AADC @ 0x18005AADC (sub_18005AADC.c)
 *     sub_18005AF80 @ 0x18005AF80 (sub_18005AF80.c)
 *     sub_18005DBAC @ 0x18005DBAC (sub_18005DBAC.c)
 *     sub_180067054 @ 0x180067054 (sub_180067054.c)
 *     sub_180078478 @ 0x180078478 (sub_180078478.c)
 *     sub_180078578 @ 0x180078578 (sub_180078578.c)
 *     sub_1800C2F28 @ 0x1800C2F28 (sub_1800C2F28.c)
 *     sub_1800C306C @ 0x1800C306C (sub_1800C306C.c)
 *     sub_1800C5E08 @ 0x1800C5E08 (sub_1800C5E08.c)
 *     sub_1800C5EB0 @ 0x1800C5EB0 (sub_1800C5EB0.c)
 *     sub_1800C5EE0 @ 0x1800C5EE0 (sub_1800C5EE0.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114464 @ 0x180114464 (sub_180114464.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114494 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805A5E0C @ 0x1805A5E0C (sub_1805A5E0C.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1800C27C0(__int64 a1, unsigned __int8 a2)
{
  __int64 v4; // r8
  unsigned int *v5; // r13
  int v6; // eax
  unsigned int v7; // esi
  __int64 v8; // rdx
  char *v9; // rdi
  __int64 (__fastcall ***v10)(_QWORD, void *, __int64 *); // rsi
  __int64 (__fastcall *v11)(_QWORD, void *, __int64 *); // rbx
  int v12; // eax
  unsigned int v13; // r15d
  unsigned int v14; // eax
  __int64 v15; // rsi
  __int64 (__fastcall *v16)(__int64, _QWORD, _QWORD, void *, __int64 *); // rbx
  int v17; // eax
  char *v18; // r13
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, void *, const IID *, __int64 *); // rsi
  int v21; // eax
  __int64 v22; // rdx
  int v23; // eax
  unsigned int v24; // eax
  __int64 (__fastcall *v25)(__int64, char *, _QWORD, _QWORD); // r10
  __int64 v26; // r11
  _QWORD *v28; // rax
  __int64 v29; // r8
  __int64 v30; // rdx
  __int64 v31; // rdx
  char v32[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v33; // [rsp+48h] [rbp-B8h] BYREF
  int v34; // [rsp+50h] [rbp-B0h]
  _QWORD v35[40]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v36; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v37; // [rsp+1A8h] [rbp+A8h] BYREF
  __int64 v38; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v39; // [rsp+1B8h] [rbp+B8h] BYREF
  __int64 v40; // [rsp+1C0h] [rbp+C0h] BYREF
  char v41[8]; // [rsp+1C8h] [rbp+C8h] BYREF
  void *v42; // [rsp+1D0h] [rbp+D0h] BYREF
  _BYTE v43[48]; // [rsp+1E0h] [rbp+E0h] BYREF
  _DWORD *v44; // [rsp+210h] [rbp+110h]
  void *retaddr; // [rsp+368h] [rbp+268h]

  if ( *(_QWORD *)(a1 + 232) )
  {
    if ( *(_QWORD *)a1 && *(_QWORD *)(a1 + 8) )
    {
      sub_1800C5EB0(v43);
      if ( **(_DWORD **)(a1 + 304) == 1 )
      {
        v28 = sub_18005DBAC(a1 + 256, v35, v4);
        sub_18005AF80((__int64)v43, (__int64)v28, v29);
        sub_1800C5EE0(v35);
      }
      v36 = 0;
      v5 = (unsigned int *)(a1 + 240);
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, unsigned int *, char *, __int64))(**(_QWORD **)(a1 + 232)
                                                                                               + 32LL))(
             *(_QWORD *)(a1 + 232),
             0LL,
             1LL,
             &v36,
             v41,
             a1 + 240);
      v7 = v6;
      if ( v6 < 0 )
      {
        sub_1800D1940(
          retaddr,
          740LL,
          "shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
          (unsigned int)v6);
LABEL_26:
        sub_1800C5EE0(v43);
        return v7;
      }
      sub_18005AADC(&v42, v36);
      v9 = (char *)v42;
      if ( !v42 )
      {
        v7 = -2147024882;
        sub_1800D1940(retaddr, 743LL, "shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", 2147942414LL);
LABEL_24:
        if ( v9 )
        {
          `eh vector destructor iterator'(v9, 0x20uLL, *((_QWORD *)v9 - 1), (void (*)(void *))sub_18004F9D0);
          sub_180114464(v9 - 8, 32LL * *((_QWORD *)v9 - 1) + 8);
        }
        goto LABEL_26;
      }
      LOBYTE(v8) = 1;
      sub_1800C5E08(&unk_1807072D0, v8);
      v39 = 0LL;
      v10 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 232);
      v11 = **v10;
      sub_18001757C(&v39);
      v12 = v11(v10, &unk_180621100, &v39);
      v7 = v12;
      if ( v12 < 0 )
      {
        v30 = 748LL;
      }
      else
      {
        v13 = 0;
        v14 = v36;
        if ( v36 )
        {
          while ( 1 )
          {
            v37 = 0LL;
            v15 = *(_QWORD *)(a1 + 232);
            v16 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, void *, __int64 *))(*(_QWORD *)v15 + 56LL);
            sub_180018090(&v37);
            v17 = v16(v15, *v5, v13, &unk_180621110, &v37);
            v7 = v17;
            if ( v17 < 0 )
              break;
            v40 = 0LL;
            v17 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v39 + 48LL))(v39, v37, &v40);
            v7 = v17;
            if ( v17 < 0 )
            {
              v31 = 756LL;
              goto LABEL_39;
            }
            v32[0] = 0;
            v33 = 0LL;
            v34 = 0;
            v17 = sub_1800C306C(a1, &v40, &v33, v32);
            v7 = v17;
            if ( v17 < 0 )
            {
              v31 = 759LL;
              goto LABEL_39;
            }
            v18 = &v9[32 * v13];
            *(_QWORD *)v18 = v33;
            *((_DWORD *)v18 + 2) = v34;
            if ( !v32[0] && !a2 && *v44 == 1 )
              sub_1805A5E0C(v43, v40);
            v38 = 0LL;
            v19 = v37;
            v20 = *(__int64 (__fastcall **)(__int64, void *, const IID *, __int64 *))(*(_QWORD *)v37 + 72LL);
            sub_18001757C(&v38);
            v21 = v20(v19, &unk_1806210E0, &stru_18061F1E8, &v38);
            if ( v21 != -2147217662 )
            {
              if ( v21 < 0 )
              {
                sub_180121B74(
                  retaddr,
                  771LL,
                  "shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
                  (unsigned int)v21);
              }
              else
              {
                LOBYTE(v22) = 1;
                v23 = sub_1800C2F28(retaddr, v22, v38, &v9[32 * v13]);
                v7 = v23;
                if ( v23 < 0 )
                {
                  sub_1800D1940(
                    retaddr,
                    776LL,
                    "shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
                    (unsigned int)v23);
                  sub_18001757C(&v38);
                  goto LABEL_40;
                }
              }
            }
            sub_18001757C(&v38);
            sub_180018090(&v37);
            ++v13;
            v14 = v36;
            if ( v13 >= v36 )
              goto LABEL_19;
            v5 = (unsigned int *)(a1 + 240);
          }
          v31 = 752LL;
LABEL_39:
          sub_1800D1940(
            retaddr,
            v31,
            "shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
            (unsigned int)v17);
LABEL_40:
          sub_180018090(&v37);
          goto LABEL_23;
        }
LABEL_19:
        sub_180078578((__int64)v43, (__int64)v9, v14);
        v24 = sub_180067054(a1, a2);
        v12 = v25(v26, v9, v36, v24);
        v7 = v12;
        if ( v12 >= 0 )
        {
          *(_DWORD *)(a1 + 224) = 1;
          if ( *v44 == 1 )
          {
            *(_BYTE *)(a1 + 568) = 0;
            sub_180078478((__int64)v43);
          }
          v7 = 0;
          goto LABEL_23;
        }
        v30 = 779LL;
      }
      sub_1800D1940(retaddr, v30, "shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", (unsigned int)v12);
LABEL_23:
      sub_18001757C(&v39);
      goto LABEL_24;
    }
    sub_1800D1940(retaddr, 730LL, "shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", 2147947423LL);
  }
  return 2147947423LL;
}
