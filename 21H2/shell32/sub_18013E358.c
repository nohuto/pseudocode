/*
 * XREFs of sub_18013E358 @ 0x18013E358
 * Callers:
 *     sub_18013C230 @ 0x18013C230 (sub_18013C230.c)
 * Callees:
 *     sub_18013BDBC @ 0x18013BDBC (sub_18013BDBC.c)
 *     sub_180148828 @ 0x180148828 (sub_180148828.c)
 *     sub_1801488D8 @ 0x1801488D8 (sub_1801488D8.c)
 */

__int64 __fastcall sub_18013E358(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r10
  __int64 result; // rax
  __int64 *v7; // rbx
  __int64 v8; // r14
  __int64 v9; // rsi
  __int64 v10; // rdi
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  v11 = *(_QWORD *)(a2 + 16);
  sub_18013BDBC(a1, &v11);
  result = *(_QWORD *)(v5 + 16);
  v7 = *(__int64 **)v5;
  v8 = *(_QWORD *)v5 + 8 * result;
  while ( v7 != (__int64 *)v8 )
  {
    v9 = *v7;
    if ( *v7 )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( *(_BYTE *)(v9 + v10) );
    }
    else
    {
      v10 = 0LL;
    }
    LOBYTE(v4) = 23;
    LOBYTE(v3) = v9 == 0;
    result = sub_1801488D8(a1, v3, v4);
    if ( (_BYTE)result )
      result = sub_180148828(a1, v10, v9, v10);
    ++v7;
  }
  return result;
}
