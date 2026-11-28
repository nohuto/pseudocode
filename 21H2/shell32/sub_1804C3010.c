/*
 * XREFs of sub_1804C3010 @ 0x1804C3010
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803BCE74 @ 0x1803BCE74 (sub_1803BCE74.c)
 *     sub_1804C2E38 @ 0x1804C2E38 (sub_1804C2E38.c)
 *     sub_1804C2F70 @ 0x1804C2F70 (sub_1804C2F70.c)
 *     sub_1804C33D8 @ 0x1804C33D8 (sub_1804C33D8.c)
 *     sub_1804C34DC @ 0x1804C34DC (sub_1804C34DC.c)
 *     sub_1804CF834 @ 0x1804CF834 (sub_1804CF834.c)
 *     sub_1804D071C @ 0x1804D071C (sub_1804D071C.c)
 */

__int64 __fastcall sub_1804C3010(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  int v4; // ebx
  int v5; // r9d
  __int64 v6; // rbp
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // r8
  __int64 Mem; // [rsp+30h] [rbp-48h] BYREF
  int v12; // [rsp+38h] [rbp-40h] BYREF
  IID v13; // [rsp+40h] [rbp-38h] BYREF

  v4 = -2147024809;
  if ( a2 )
  {
    if ( sub_1804C2F70(a2) )
    {
      return (unsigned int)-2147020592;
    }
    else
    {
      v4 = sub_1803BCE74((__int64)a2, &v13, &v12);
      if ( v4 >= 0 )
      {
        Mem = sub_1804C34DC(a1, &v13);
        v6 = Mem;
        if ( Mem )
        {
          v7 = *(_QWORD *)(a1 + 40);
          if ( v7 )
            sub_1804D071C(v7, 1028LL, 0LL, 0LL);
        }
        else
        {
          v8 = sub_1804C33D8(a1, (int)&v13, v12, v5, &Mem);
          v6 = Mem;
          v4 = v8;
        }
        if ( v4 >= 0 )
        {
          sub_1804C2E38((void **)(a1 + 40));
          v9 = (unsigned int)++*(_DWORD *)(a1 + 32);
          *(_QWORD *)(a1 + 40) = v6;
          return (unsigned int)sub_1804CF834(v6, a2, v9);
        }
      }
    }
  }
  return (unsigned int)v4;
}
