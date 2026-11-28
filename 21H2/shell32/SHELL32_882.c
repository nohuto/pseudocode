/*
 * XREFs of SHELL32_882 @ 0x1802CD950
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802CCA7C @ 0x1802CCA7C (sub_1802CCA7C.c)
 *     sub_1802CCB2C @ 0x1802CCB2C (sub_1802CCB2C.c)
 *     sub_1802CD448 @ 0x1802CD448 (sub_1802CD448.c)
 */

__int64 __fastcall SHELL32_882(
        unsigned int a1,
        const void *a2,
        unsigned int a3,
        void *a4,
        int a5,
        int a6,
        HANDLE hEvent)
{
  int v11; // edi
  _DWORD *v12; // rax
  __int64 v13; // rbx

  if ( a6 )
  {
    v11 = sub_1802CD448(a1, (__int64)a2, a3, (__int64)a4, a5);
    if ( hEvent )
      SetEvent(hEvent);
  }
  else
  {
    v12 = sub_1800B8AC0(0x70uLL);
    v13 = (__int64)v12;
    if ( v12 )
    {
      v12[11] = 0;
      v12[12] = 0;
      *((_QWORD *)v12 + 7) = 0LL;
      v12[16] = 0;
      v12[18] = 0;
      v12[19] = 0;
      *((_QWORD *)v12 + 10) = 0LL;
      *((_QWORD *)v12 + 11) = 0LL;
      v12[10] = 1;
      *(_QWORD *)v12 = off_1805DB178;
      *((_QWORD *)v12 + 1) = off_1805D9C20;
      *((_QWORD *)v12 + 2) = off_1805D9CE8;
      *((_QWORD *)v12 + 3) = off_1805D9CC8;
      *((_QWORD *)v12 + 4) = off_1805D9C00;
      v12[24] = 1;
    }
    else
    {
      v13 = 0LL;
    }
    if ( v13 )
    {
      v11 = sub_1802CCB2C(v13, a1, a2, a3, a4, a5, hEvent);
      if ( v11 >= 0 )
        v11 = sub_1802CCA7C(v13);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v11;
}
