/*
 * XREFs of sub_180515018 @ 0x180515018
 * Callers:
 *     sub_180515B5C @ 0x180515B5C (sub_180515B5C.c)
 *     sub_18051F8E4 @ 0x18051F8E4 (sub_18051F8E4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18051547C @ 0x18051547C (sub_18051547C.c)
 *     sub_1805155AC @ 0x1805155AC (sub_1805155AC.c)
 */

__int64 __fastcall sub_180515018(__int64 a1, unsigned __int16 *a2)
{
  unsigned int v3; // r12d
  unsigned __int16 v4; // ax
  __int64 v5; // rcx
  unsigned __int16 v6; // r15
  int v7; // edi
  __int64 v8; // rbp
  unsigned __int16 *v9; // r14
  unsigned __int16 *v10; // rbx
  LPVOID pv; // [rsp+20h] [rbp-58h] BYREF
  LPVOID v13; // [rsp+28h] [rbp-50h] BYREF

  v3 = 0;
  if ( (*(int (__fastcall **)(__int64, LPVOID *, LPVOID *))(*(_QWORD *)a1 + 24LL))(a1, &pv, &v13) >= 0 )
  {
    v4 = sub_18051547C(pv, v13);
    v5 = *a2;
    v6 = v4;
    v7 = 0;
    if ( (_WORD)v5 )
    {
      v8 = 0LL;
      v9 = a2;
      v10 = a2;
      while ( !(unsigned int)sub_1805155AC(v5, pv, v13) )
      {
        v3 = 1;
        if ( v6 )
        {
          *v10 = v6;
          goto LABEL_8;
        }
LABEL_9:
        v9 = &a2[++v8];
        v5 = *v9;
        if ( !(_WORD)v5 )
          goto LABEL_10;
      }
      *v10 = *v9;
LABEL_8:
      ++v7;
      ++v10;
      goto LABEL_9;
    }
LABEL_10:
    a2[v7] = 0;
    CoTaskMemFree(pv);
    CoTaskMemFree(v13);
  }
  return v3;
}
