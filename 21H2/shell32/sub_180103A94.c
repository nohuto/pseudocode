/*
 * XREFs of sub_180103A94 @ 0x180103A94
 * Callers:
 *     SHELL32_874 @ 0x180103930 (SHELL32_874.c)
 * Callees:
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     _o__invalid_parameter_noinfo @ 0x18011544A (_o__invalid_parameter_noinfo.c)
 *     memset @ 0x18011552C (memset.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 */

__int64 __fastcall sub_180103A94(__int64 a1, const void *a2, unsigned int a3)
{
  unsigned int v3; // esi
  void **v5; // r14
  size_t v7; // rdi
  int v8; // ebx
  void *v9; // rcx
  __int64 result; // rax

  v3 = a3;
  v5 = (void **)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  v7 = 8LL * a3;
  if ( is_mul_ok(a3, 8uLL) )
  {
    v8 = sub_1800484CC(a1, 64, 8LL * a3, (_QWORD *)(a1 + 16));
    if ( v8 >= 0 )
    {
      v9 = *v5;
      if ( v7 )
      {
        if ( v9 )
        {
          if ( a2 )
          {
            memcpy(v9, a2, v7);
            goto LABEL_7;
          }
          memset(v9, 0, v7);
        }
        *(_DWORD *)o__errno() = 22;
        o__invalid_parameter_noinfo();
      }
    }
  }
  else
  {
    v8 = -2147024362;
  }
LABEL_7:
  result = (unsigned int)v8;
  if ( v8 < 0 )
    v3 = 0;
  *(_DWORD *)(a1 + 24) = v3;
  return result;
}
