/*
 * XREFs of sub_1800D5588 @ 0x1800D5588
 * Callers:
 *     sub_1800CF1EC @ 0x1800CF1EC (sub_1800CF1EC.c)
 * Callees:
 *     sub_180035524 @ 0x180035524 (sub_180035524.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     SHGetSetSettings @ 0x1800CBC80 (SHGetSetSettings.c)
 *     sub_18010F010 @ 0x18010F010 (sub_18010F010.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_825 @ 0x180212D50 (SHELL32_825.c)
 *     sub_18021774C @ 0x18021774C (sub_18021774C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800D5588(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  int v8; // edi
  void *v9; // rbx
  int v10; // r8d
  __int64 v12; // rcx
  __int64 (__fastcall ***v13)(_QWORD, const IID *, _QWORD *); // rax
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rcx
  unsigned int v17; // ebx
  __int64 v18; // rcx
  LPVOID lpMem; // [rsp+30h] [rbp-29h] BYREF
  __int64 v20; // [rsp+38h] [rbp-21h] BYREF
  __int64 v21; // [rsp+40h] [rbp-19h] BYREF
  unsigned int v22; // [rsp+48h] [rbp-11h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v23; // [rsp+50h] [rbp-9h] BYREF

  *a3 = 0LL;
  *(_OWORD *)a4 = *(_OWORD *)&xmmword_180622258;
  *(_DWORD *)(a4 + 16) = 0;
  lpMem = 0LL;
  if ( !sub_180035524((__int64 *)&lpMem, 5LL) )
  {
    v8 = -2147024882;
    v9 = lpMem;
    goto LABEL_17;
  }
  v8 = 0;
  (*(void (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, 2LL, &v22);
  if ( v22 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a2 + 32LL))(a2, 2LL, &v20);
    if ( v8 < 0 )
      goto LABEL_25;
    v8 = sub_18010F010(v15, &lpMem, v20);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    if ( v8 < 0 )
      goto LABEL_25;
  }
  (*(void (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, 4LL, &v22);
  if ( v22 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 48LL))(a2, &v20);
    if ( v8 < 0 )
      goto LABEL_25;
    v8 = sub_18010F010(v12, &lpMem, v20);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  if ( v8 >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, 8LL, &v22);
    if ( v22 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a2 + 56LL))(a2, a4, &v20);
      if ( v8 < 0 )
        goto LABEL_25;
      if ( v20 )
      {
        v8 = sub_18010F010(v16, &lpMem, v20);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
    }
    if ( v8 >= 0 )
    {
      (*(void (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, 1LL, &v22);
      if ( v22 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 64LL))(a2, &v20);
        if ( v8 < 0 )
          goto LABEL_25;
        v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v20 + 24LL))(v20, &v22);
        if ( v8 >= 0 )
        {
          v17 = 0;
          do
          {
            if ( v17 >= v22 )
              break;
            v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v20 + 32LL))(
                   v20,
                   v17,
                   &stru_180634838,
                   &v21);
            if ( v8 >= 0 )
            {
              v8 = sub_18010F010(v18, &lpMem, v21);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
            }
            ++v17;
          }
          while ( v8 >= 0 );
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
      if ( v8 >= 0 )
      {
        if ( *(_DWORD *)(a1 + 1360) )
        {
          SHGetSetSettings(&v23, 1u, 0);
          *(_DWORD *)(a1 + 800) &= ~0x10u;
          *(_DWORD *)(a1 + 800) |= 16 * (*(_BYTE *)&v23 & 1);
          v8 = sub_18021774C(a1, &lpMem);
        }
        if ( v8 >= 0 )
        {
          v9 = lpMem;
          if ( lpMem )
            v10 = *(_DWORD *)lpMem;
          else
            v10 = 0;
          if ( v10 )
          {
            if ( v10 == 1 )
            {
              v13 = (__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *))sub_180049680((int *)lpMem, 0LL);
              v14 = (**v13)(v13, &stru_180619E58, a3);
            }
            else
            {
              v14 = SHELL32_825(0, *((_QWORD *)lpMem + 1), v10, (unsigned int)&stru_180619E58, (__int64)a3);
            }
            v8 = v14;
          }
          goto LABEL_15;
        }
      }
    }
  }
LABEL_25:
  v9 = lpMem;
LABEL_15:
  if ( v9 )
  {
    sub_180049370(v9, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001E500, 0LL);
    v9 = 0LL;
  }
LABEL_17:
  if ( v9 )
  {
    sub_180049370(v9, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    sub_180054C10(0LL);
  }
  return (unsigned int)v8;
}
