/*
 * XREFs of sub_180562C70 @ 0x180562C70
 * Callers:
 *     sub_180570860 @ 0x180570860 (sub_180570860.c)
 *     sub_180571E20 @ 0x180571E20 (sub_180571E20.c)
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804AD228 @ 0x1804AD228 (sub_1804AD228.c)
 *     sub_1805552FC @ 0x1805552FC (sub_1805552FC.c)
 *     sub_180564DE8 @ 0x180564DE8 (sub_180564DE8.c)
 */

__int64 __fastcall sub_180562C70(__int64 a1)
{
  __int64 result; // rax
  bool v3; // zf
  _QWORD *v4; // rbx
  __int64 v5; // rax
  int *v6; // rax
  __int64 v7; // rbx
  _QWORD *v8; // rax
  int v9; // esi
  __int64 v10; // rbp
  __int64 v11; // rbx
  __int64 v12; // rcx
  _DWORD *v13; // rax

  result = *(unsigned int *)(a1 + 368);
  if ( (result & 4) != 0 && *(_QWORD *)(a1 + 216) )
  {
    v3 = *(_QWORD *)(a1 + 272) == 0LL;
    *(_DWORD *)(a1 + 368) = result | 8;
    if ( v3 )
    {
      v6 = *(int **)(a1 + 280);
      if ( v6 )
      {
        v7 = *v6;
        v8 = sub_180049F60(*v6);
        *(_QWORD *)(a1 + 288) = v8;
        if ( v8 )
        {
          v9 = 0;
          v10 = v7;
          if ( (int)v7 > 0 )
          {
            v11 = 0LL;
            do
            {
              v12 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 280) + 8LL) + 8 * v11);
              v13 = sub_1804AD228(*(_QWORD *)v12, *(_DWORD *)(v12 + 8));
              if ( v13 )
                sub_18003EE20(*(_QWORD *)(a1 + 288), v9, (__int64)v13);
              ++v9;
              ++v11;
            }
            while ( v11 < v10 );
          }
        }
      }
      sub_180564DE8(a1, *(_QWORD *)(a1 + 288));
    }
    else
    {
      v4 = (_QWORD *)(a1 + 288);
      sub_1805552FC((void **)(a1 + 288));
      v5 = *(_QWORD *)(a1 + 272);
      *(_QWORD *)(a1 + 272) = 0LL;
      *v4 = v5;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 48LL))(a1);
    }
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 96LL))(a1, 96LL);
  }
  return result;
}
