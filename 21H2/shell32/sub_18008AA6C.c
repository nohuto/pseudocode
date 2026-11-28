/*
 * XREFs of sub_18008AA6C @ 0x18008AA6C
 * Callers:
 *     sub_18008A994 @ 0x18008A994 (sub_18008A994.c)
 *     sub_18008AB84 @ 0x18008AB84 (sub_18008AB84.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180069F00 @ 0x180069F00 (sub_180069F00.c)
 *     sub_18008AB14 @ 0x18008AB14 (sub_18008AB14.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180208510 @ 0x180208510 (sub_180208510.c)
 *     sub_18021CBFC @ 0x18021CBFC (sub_18021CBFC.c)
 *     sub_18021CFD4 @ 0x18021CFD4 (sub_18021CFD4.c)
 *     sub_18021E8E0 @ 0x18021E8E0 (sub_18021E8E0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18008AA6C(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, _QWORD *a5)
{
  int v6; // r14d
  __int64 v8; // rcx
  int v9; // edi
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  int (__fastcall ***v17)(_QWORD, void *, __int64 *); // [rsp+30h] [rbp-38h] BYREF

  v6 = a3;
  *a5 = 0LL;
  v17 = 0LL;
  v9 = sub_18008AB14(a1, a2, a3, &v17);
  if ( v9 >= 0 )
  {
    v11 = 0x456F1F85B63EA76DLL - *a4;
    if ( *a4 == 0x456F1F85B63EA76DLL )
      v11 = 0x8B85FA9E15489CA1uLL - a4[1];
    if ( v11 )
    {
      v13 = 136434LL - *a4;
      if ( *a4 == 136434LL )
        v13 = 0x46000000000000C0LL - a4[1];
      if ( v13 )
      {
        v14 = 270LL - *a4;
        if ( *a4 == 270LL )
          v14 = 0x46000000000000C0LL - a4[1];
        if ( v14 )
        {
          v15 = 136420LL - *a4;
          if ( *a4 == 136420LL )
            v15 = 0x46000000000000C0LL - a4[1];
          if ( v15 )
          {
            v16 = 0x400AE38A5632B1A4LL - *a4;
            if ( *a4 == 0x400AE38A5632B1A4LL )
              v16 = 0x95022363CDD48A92uLL - a4[1];
            if ( v16 )
            {
              v9 = -2147467262;
              goto LABEL_2;
            }
            v12 = sub_18021CBFC(v8, v17, a4, a5);
          }
          else
          {
            v12 = sub_18021CFD4(a1, v17, a4, a5);
          }
        }
        else
        {
          v12 = sub_18021E8E0(a1, (_DWORD)v17, v6, (_DWORD)a4, (__int64)a5);
        }
      }
      else
      {
        v12 = sub_180208510(v17, a4, a5);
      }
    }
    else
    {
      v12 = sub_180069F00(a1, v17, (__int64)a4, a5);
    }
    v9 = v12;
  }
LABEL_2:
  sub_180006170((__int64 *)&v17);
  return (unsigned int)v9;
}
