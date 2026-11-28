/*
 * XREFs of sub_180010300 @ 0x180010300
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800107F0 @ 0x1800107F0 (sub_1800107F0.c)
 *     sub_18001081C @ 0x18001081C (sub_18001081C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180010300(__int64 a1, HDC a2)
{
  unsigned int v2; // r15d
  HGDIOBJ v5; // rax
  void *v6; // r13
  __int64 v7; // rcx
  _DWORD *v8; // r9
  int v9; // edi
  int v10; // ebx
  int v11; // r8d
  int v12; // ebx
  int v13; // eax
  int v14; // r10d
  int v15; // eax
  int v16; // r8d
  unsigned int v17; // eax
  unsigned int v18; // edi
  void *v19; // rax
  HGDIOBJ v20; // rbx
  __int64 v22; // [rsp+68h] [rbp-40h] BYREF
  int v23; // [rsp+70h] [rbp-38h]
  int v24; // [rsp+74h] [rbp-34h]

  v2 = 0;
  if ( *(_DWORD *)(a1 + 264) )
  {
    return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(a1 + 160) + 32LL))(a1 + 160);
  }
  else if ( (int)sub_18001081C(a1, (unsigned int)(*(_DWORD *)(a1 + 36) - *(_DWORD *)(a1 + 28)), a2) >= 0 )
  {
    v5 = SelectObject(*(HDC *)(a1 + 152), *(HGDIOBJ *)(a1 + 128));
    v23 = *(_DWORD *)(a1 + 36) - *(_DWORD *)(a1 + 28);
    v6 = v5;
    v24 = *(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 32);
    v7 = *(_QWORD *)(a1 + 152);
    v22 = 0LL;
    api_ms_win_shlwapi_ie_l1_1_0_197(v7, &v22, 0xFFFFFFFFLL);
    v8 = *(_DWORD **)(a1 + 120);
    v9 = *(_DWORD *)(a1 + 108);
    v10 = *(_DWORD *)(a1 + 20);
    v11 = v10 - *(_DWORD *)(a1 + 12);
    v12 = v10 - v9 * (*v8 + v8[2]) / *(_DWORD *)(a1 + 104) - *(_DWORD *)(a1 + 12);
    v13 = 0;
    if ( *(_DWORD *)(a1 + 24) - *(_DWORD *)(a1 + 16) - v9 * v8[5] / *(_DWORD *)(a1 + 104) >= 0 )
      v13 = *(_DWORD *)(a1 + 24) - *(_DWORD *)(a1 + 16) - v9 * v8[5] / *(_DWORD *)(a1 + 104);
    v14 = v13 / 2;
    v15 = 0;
    v16 = v11 - v12;
    if ( v16 >= 0 )
      v15 = v16;
    BitBlt(
      *(HDC *)(a1 + 152),
      v9 * *v8 / *(_DWORD *)(a1 + 104),
      v9 * v8[1] / *(_DWORD *)(a1 + 104),
      v12,
      v9 * v8[5] / *(_DWORD *)(a1 + 104),
      a2,
      *(_DWORD *)(a1 + 12) + v15 / 2,
      *(_DWORD *)(a1 + 16) + v14,
      0xCC0020u);
    v17 = sub_1800107F0((unsigned int)(*(_DWORD *)(a1 + 36) - *(_DWORD *)(a1 + 28)));
    v18 = 256;
    if ( v17 < 0x100 )
      v18 = v17;
    v19 = (void *)(*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 48LL))(a1, v18);
    if ( v19 )
    {
      v20 = SelectObject(*(HDC *)(a1 + 144), v19);
      GdiAlphaBlend(
        *(HDC *)(a1 + 152),
        0,
        0,
        *(_DWORD *)(a1 + 36) - *(_DWORD *)(a1 + 28),
        *(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 32),
        *(HDC *)(a1 + 144),
        0,
        0,
        v18,
        *(_DWORD *)(*(_QWORD *)(a1 + 120) + 16LL),
        (BLENDFUNCTION)33488896);
      SelectObject(*(HDC *)(a1 + 144), v20);
    }
    BitBlt(
      a2,
      *(_DWORD *)(a1 + 28),
      *(_DWORD *)(a1 + 32),
      *(_DWORD *)(a1 + 36) - *(_DWORD *)(a1 + 28),
      *(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 32),
      *(HDC *)(a1 + 152),
      0,
      0,
      0xCC0020u);
    SelectObject(*(HDC *)(a1 + 152), v6);
  }
  return v2;
}
