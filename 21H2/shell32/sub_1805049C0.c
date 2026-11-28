/*
 * XREFs of sub_1805049C0 @ 0x1805049C0
 * Callers:
 *     sub_1800B47E4 @ 0x1800B47E4 (sub_1800B47E4.c)
 *     sub_1800B7BAC @ 0x1800B7BAC (sub_1800B7BAC.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1800B80DC @ 0x1800B80DC (sub_1800B80DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805008C8 @ 0x1805008C8 (sub_1805008C8.c)
 */

int __fastcall sub_1805049C0(__int64 a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  char **v5; // rdi
  const WCHAR *v6; // r8
  unsigned __int64 v7; // r9
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  int v10; // esi
  LPVOID *ppv; // [rsp+20h] [rbp-38h]
  LPVOID v13; // [rsp+38h] [rbp-20h] BYREF

  ++*(_DWORD *)(a1 + 28);
  LODWORD(v2) = sub_1800B80DC(a1);
  if ( (int)v2 >= 0 )
  {
    v2 = sub_180114470(0x10uLL);
    v13 = v2;
    v5 = (char **)v2;
    if ( v2 )
    {
      *v2 = 0LL;
      v2[1] = 0LL;
    }
    else
    {
      v5 = 0LL;
    }
    if ( v5 )
    {
      v6 = (const WCHAR *)(a1 + 472);
      v7 = -1LL;
      do
        ++v7;
      while ( v6[v7] );
      if ( (int)sub_180086AE0(v4, v3, v6, v7, (__int64)ppv, v5) < 0 )
        goto LABEL_18;
      v5[1] = *(char **)(a1 + 32);
      if ( CoCreateInstance(&stru_180620918, 0LL, 3u, &stru_180620928, &v13) < 0 )
        goto LABEL_18;
      v8 = sub_180114470(0x50uLL);
      v9 = v8;
      if ( v8 )
      {
        v8[5] = 1LL;
        *((_DWORD *)v8 + 12) = 0;
        v8[7] = 0LL;
        *((_DWORD *)v8 + 16) = 0;
        *v8 = off_1805F1758;
        v8[1] = off_1805D9C20;
        v8[2] = off_1805D9CE8;
        v8[3] = off_1805D9CC8;
        v8[4] = off_1805D9C00;
        v8[9] = v5;
      }
      else
      {
        v9 = 0LL;
      }
      if ( v9 )
      {
        v10 = (*(__int64 (__fastcall **)(LPVOID, _QWORD *, void *, __int64, _DWORD))(*(_QWORD *)v13 + 24LL))(
                v13,
                v9,
                &unk_180672410,
                -1LL,
                0);
        (*(void (__fastcall **)(_QWORD *))(*v9 + 16LL))(v9);
      }
      else
      {
        v10 = -2147024882;
      }
      LODWORD(v2) = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)v13 + 16LL))(v13);
      if ( v10 < 0 && !v9 )
LABEL_18:
        LODWORD(v2) = (unsigned int)sub_1805008C8((LPVOID *)v5);
    }
  }
  return (int)v2;
}
