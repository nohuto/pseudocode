/*
 * XREFs of sub_180355ABC @ 0x180355ABC
 * Callers:
 *     sub_18035329C @ 0x18035329C (sub_18035329C.c)
 * Callees:
 *     sub_180069978 @ 0x180069978 (sub_180069978.c)
 *     sub_18035488C @ 0x18035488C (sub_18035488C.c)
 *     sub_180354D0C @ 0x180354D0C (sub_180354D0C.c)
 *     sub_180354E44 @ 0x180354E44 (sub_180354E44.c)
 *     sub_18035597C @ 0x18035597C (sub_18035597C.c)
 *     sub_180356F84 @ 0x180356F84 (sub_180356F84.c)
 *     sub_180428D60 @ 0x180428D60 (sub_180428D60.c)
 */

__int64 (__fastcall *__fastcall sub_180355ABC(
        __int64 a1,
        unsigned int a2,
        __int64 a3))(__int64, _QWORD, __int64, __int64)
{
  __int64 v4; // rdi
  HWND v5; // rcx
  __int64 v6; // rbx
  __int64 v8; // rdx
  int v9; // r12d
  BOOL v10; // r15d
  BOOL v11; // r14d
  int v12; // ebp
  int v14; // r9d
  bool v15; // zf
  int v16; // eax
  int v18; // [rsp+60h] [rbp+8h] BYREF

  v4 = a2;
  v5 = *(HWND *)(a1 + 360);
  v6 = 0LL;
  if ( v5 )
  {
    SendMessageW(v5, 0x41Cu, 0LL, 0LL);
    SendMessageW(*(HWND *)(a1 + 360), 0x401u, 0LL, 0LL);
    *(_BYTE *)(a1 + 705) &= ~1u;
  }
  if ( !sub_180354E44(a1) && (unsigned int)sub_180428D60(a1, v8, (unsigned int)v4) )
    return (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64))v6;
  v9 = 1;
  v10 = GetKeyState(17) < 0;
  v11 = GetKeyState(18) < 0;
  v12 = GetKeyState(16) < 0;
  switch ( (_DWORD)v4 )
  {
    case '%':
      if ( *(char *)(a1 + 704) < 0 )
      {
        sub_18035488C(a1, &v18);
        if ( v18 > 0 )
          sub_180354D0C(a1);
      }
LABEL_29:
      if ( !v10 )
        return sub_180069978(*(_QWORD *)(a1 + 352), 0x100u, v4, a3);
      goto LABEL_30;
    case 'K':
      if ( !v10 )
        return sub_180069978(*(_QWORD *)(a1 + 352), 0x100u, v4, a3);
      if ( !v11 )
        return (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64))sub_18035597C(a1, v12);
      goto LABEL_29;
    case 'Y':
      if ( !v10 )
        return sub_180069978(*(_QWORD *)(a1 + 352), 0x100u, v4, a3);
      if ( v11 || !SendMessageW(*(HWND *)(a1 + 352), 0x455u, 0LL, 0LL) )
        goto LABEL_29;
      v14 = 89;
      return (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64))sub_180356F84(
                                                                          a1,
                                                                          *(_QWORD *)(a1 + 352),
                                                                          256,
                                                                          v14,
                                                                          a3);
    case 'Z':
      if ( !v10 )
        return sub_180069978(*(_QWORD *)(a1 + 352), 0x100u, v4, a3);
      if ( v11 || !(unsigned int)SendMessageW(*(HWND *)(a1 + 352), 0xC6u, 0LL, 0LL) )
        goto LABEL_29;
      v14 = 90;
      return (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64))sub_180356F84(
                                                                          a1,
                                                                          *(_QWORD *)(a1 + 352),
                                                                          256,
                                                                          v14,
                                                                          a3);
  }
  if ( (_DWORD)v4 != 113 )
    goto LABEL_29;
  if ( !v10 )
  {
    if ( !v11 )
    {
      v12 ^= 1u;
      return (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64))sub_18035597C(a1, v12);
    }
    return sub_180069978(*(_QWORD *)(a1 + 352), 0x100u, v4, a3);
  }
LABEL_30:
  if ( v11 )
    return sub_180069978(*(_QWORD *)(a1 + 352), 0x100u, v4, a3);
  if ( v12 )
  {
    if ( (_DWORD)v4 == 65 || (_DWORD)v4 == 76 )
      goto LABEL_50;
    if ( (unsigned int)v4 <= 0xBA )
      goto LABEL_51;
    if ( (unsigned int)v4 <= 0xBC )
      goto LABEL_50;
    v15 = (_DWORD)v4 == 190;
    goto LABEL_49;
  }
  if ( (unsigned int)v4 > 0x45 )
  {
    if ( (_DWORD)v4 == 74 || (_DWORD)v4 == 76 || (_DWORD)v4 == 82 )
      goto LABEL_50;
    v15 = (_DWORD)v4 == 127;
LABEL_49:
    if ( !v15 )
      goto LABEL_51;
    goto LABEL_50;
  }
  if ( (_DWORD)v4 == 69
    || (_DWORD)v4 == 8
    || (_DWORD)v4 == 46
    || (unsigned int)v4 > 0x30 && ((unsigned int)v4 <= 0x32 || (_DWORD)v4 == 53) )
  {
LABEL_50:
    v9 = 0;
  }
LABEL_51:
  v16 = 0;
  if ( (_DWORD)v4 != 187 )
    v16 = v9;
  if ( v16 )
    return sub_180069978(*(_QWORD *)(a1 + 352), 0x100u, v4, a3);
  return (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64))v6;
}
