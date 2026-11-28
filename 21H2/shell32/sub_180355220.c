/*
 * XREFs of sub_180355220 @ 0x180355220
 * Callers:
 *     sub_180355448 @ 0x180355448 (sub_180355448.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803544CC @ 0x1803544CC (sub_1803544CC.c)
 *     sub_180354E7C @ 0x180354E7C (sub_180354E7C.c)
 *     sub_180357EB4 @ 0x180357EB4 (sub_180357EB4.c)
 *     sub_180358118 @ 0x180358118 (sub_180358118.c)
 */

__int64 __fastcall sub_180355220(__int64 a1, __int64 *a2)
{
  HKL KeyboardLayout; // rbx
  int v5; // esi
  unsigned int i; // r14d
  __int64 v7; // rax
  unsigned __int16 v8; // r12
  const WCHAR *v9; // rbx
  __int64 v10; // r8
  void *v11; // rbx
  HWND v12; // rcx
  LPVOID pv; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v15[2]; // [rsp+28h] [rbp-48h] BYREF
  unsigned __int16 v16; // [rsp+38h] [rbp-38h]
  __int16 v17; // [rsp+3Ah] [rbp-36h]
  int v18; // [rsp+3Ch] [rbp-34h]
  int v19; // [rsp+40h] [rbp-30h]
  int v20; // [rsp+44h] [rbp-2Ch]
  int v21; // [rsp+48h] [rbp-28h] BYREF
  int v22; // [rsp+4Ch] [rbp-24h] BYREF
  PROPVARIANT propvarIn; // [rsp+50h] [rbp-20h] BYREF

  KeyboardLayout = GetKeyboardLayout(0);
  SetWindowTextW(*(HWND *)(a1 + 352), &pszStart);
  ActivateKeyboardLayout(KeyboardLayout, 0);
  sub_180357EB4(a1);
  sub_180358118(a1);
  *(_QWORD *)(a1 + 616) = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64 *, int *))(*a2 + 96))(a2, &v22);
  for ( i = 0; v5 >= 0; ++i )
  {
    if ( (int)i >= v22 )
      break;
    v7 = *a2;
    memset(&propvarIn, 0, sizeof(propvarIn));
    v5 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, PROPVARIANT *))(v7 + 88))(a2, i, &propvarIn);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, int *))(*a2 + 104))(a2, i, &v21);
      if ( v5 >= 0 && (v21 & 4) == 0 )
      {
        v8 = **(_WORD **)(a1 + 440);
        v9 = PropVariantToStringWithDefault(&propvarIn, &pszStart);
        v5 = sub_1803544CC(a1, v9, v8, (char **)&pv);
        if ( !v5 )
        {
          v15[0] = v9;
          v11 = pv;
          v18 = v21 & 2;
          v17 = 0;
          v20 = 0;
          v15[1] = pv;
          v16 = v8;
          v19 = v21 & 1;
          v5 = sub_180354E7C(a1, (__int64)v15, v10);
          CoTaskMemFree(v11);
        }
      }
      PropVariantClear(&propvarIn);
    }
  }
  sub_180357EB4(a1);
  sub_180358118(a1);
  v12 = *(HWND *)(a1 + 352);
  *(_QWORD *)(a1 + 616) = 0LL;
  SendMessageW(v12, 0xCDu, 0LL, 0LL);
  SendMessageW(*(HWND *)(a1 + 352), 0xB9u, *(unsigned int *)(a1 + 96), 0LL);
  return (unsigned int)v5;
}
