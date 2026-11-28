/*
 * XREFs of sub_180458660 @ 0x180458660
 * Callers:
 *     <none>
 * Callees:
 *     sub_180003988 @ 0x180003988 (sub_180003988.c)
 *     sub_180004080 @ 0x180004080 (sub_180004080.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180458660(__int64 a1, __int64 a2, char a3, int a4, _BYTE *a5, int *a6, __int64 a7)
{
  unsigned int v10; // edi
  __int64 v11; // rcx
  char *v12; // rax
  char *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  __int64 v18; // [rsp+30h] [rbp-50h]
  STGMEDIUM hMem; // [rsp+40h] [rbp-40h] BYREF
  __int16 v20; // [rsp+58h] [rbp-28h] BYREF
  __int64 v21; // [rsp+60h] [rbp-20h]
  int v22; // [rsp+68h] [rbp-18h]
  int v23; // [rsp+6Ch] [rbp-14h]
  int v24; // [rsp+70h] [rbp-10h]

  v10 = 1;
  if ( a6 )
    *a6 = 0;
  v21 = 0LL;
  v23 = -1;
  v11 = *(_QWORD *)(a1 + 64);
  v20 = word_18070073C;
  v22 = 1;
  v24 = 1;
  memset(&hMem, 0, sizeof(hMem));
  if ( v11 && (*(int (__fastcall **)(__int64, __int16 *, STGMEDIUM *))(*(_QWORD *)v11 + 24LL))(v11, &v20, &hMem) >= 0 )
  {
    v12 = (char *)GlobalLock(hMem.hBitmap);
    v13 = v12;
    if ( v12 )
    {
      v14 = 196620LL - *(_QWORD *)(v12 + 4);
      if ( *(_QWORD *)(v12 + 4) == 196620LL )
        v14 = 0x46000000000000C0LL - *(_QWORD *)(v12 + 12);
      if ( !v14 )
        goto LABEL_12;
      v15 = 0x11CEC02FF20DA720LL - *(_QWORD *)(v12 + 4);
      if ( *(_QWORD *)(v13 + 4) == 0x11CEC02FF20DA720LL )
        v15 = 0x40E35A0900087B92LL - *(_QWORD *)(v13 + 12);
      if ( !v15 )
      {
LABEL_12:
        v16 = 0;
        if ( a6 )
        {
          v16 = sub_180004080(a1, a3, a4 & 3, a4, 1);
          *a6 = v16;
        }
        sub_180003988(a5, a4 & 3, v16, 0xEu, 0xFu, 0, v18, a7);
        v10 = 0;
      }
      GlobalUnlock(hMem.hBitmap);
    }
    ReleaseStgMedium(&hMem);
  }
  return v10;
}
