/*
 * XREFs of sub_1800562B8 @ 0x1800562B8
 * Callers:
 *     sub_180056264 @ 0x180056264 (sub_180056264.c)
 *     sub_1804149A0 @ 0x1804149A0 (sub_1804149A0.c)
 * Callees:
 *     sub_18000ECB0 @ 0x18000ECB0 (sub_18000ECB0.c)
 *     sub_18004C924 @ 0x18004C924 (sub_18004C924.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802482D0 @ 0x1802482D0 (sub_1802482D0.c)
 */

__int64 __fastcall sub_1800562B8(int a1, _WORD *a2, unsigned int a3, LPVOID *a4)
{
  int v7; // edi
  __int64 v9; // rax
  _QWORD *v10; // rbx
  _UNKNOWN **v11; // rax
  __int64 v12; // rax
  int v13; // edx
  int v14; // ecx
  __int64 v15; // r8
  __int64 v16; // r9
  WCHAR v17[264]; // [rsp+40h] [rbp-248h] BYREF

  *a4 = 0LL;
  v7 = -2147024809;
  if ( a1 < 0 )
    return (unsigned int)v7;
  if ( a1 > 1 )
  {
    if ( a1 == 2 )
    {
      v7 = sub_180093F10(
             v17,
             260LL,
             L"Software\\Microsoft\\Windows\\Shell\\Associations\\MIMEAssociations\\%s\\UserChoice",
             a2);
      if ( v7 >= 0 )
        return (unsigned int)sub_18004C924(HKEY_CURRENT_USER, v17, L"Progid", 2u, a4);
    }
    return (unsigned int)v7;
  }
  if ( a1 )
  {
    v12 = sub_180114470(32LL, &unk_180704D38);
    v10 = (_QWORD *)v12;
    if ( v12 )
    {
      *(_OWORD *)v12 = 0LL;
      *(_OWORD *)(v12 + 16) = 0LL;
      *(_QWORD *)(v12 + 8) = 0LL;
      *(_QWORD *)(v12 + 16) = 0LL;
      *(_QWORD *)(v12 + 24) = 0LL;
      v11 = &off_1805B3278;
      goto LABEL_13;
    }
  }
  else
  {
    if ( !sub_18000ECB0(a2) )
      return (unsigned int)v7;
    v9 = sub_180114470(32LL, &unk_180704D38);
    v10 = (_QWORD *)v9;
    if ( v9 )
    {
      *(_OWORD *)v9 = 0LL;
      *(_OWORD *)(v9 + 16) = 0LL;
      *(_QWORD *)(v9 + 8) = 0LL;
      *(_QWORD *)(v9 + 16) = 0LL;
      *(_QWORD *)(v9 + 24) = 0LL;
      v11 = &off_1805B26B0;
LABEL_13:
      *v10 = v11;
      goto LABEL_15;
    }
  }
  v10 = 0LL;
LABEL_15:
  v7 = -2147024882;
  if ( v10 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD *, _WORD *, _QWORD))*v10)(v10, a2, a3);
    if ( v7 >= 0 )
    {
      v15 = v10[1];
      v16 = -1LL;
      do
        ++v16;
      while ( *(_WORD *)(v15 + 2 * v16) );
      v7 = sub_180086AE0(v14, v13, v15, v16);
    }
    sub_1802482D0(v10);
    sub_18011498C(v10);
  }
  return (unsigned int)v7;
}
