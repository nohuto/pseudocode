/*
 * XREFs of ??R_lambda_614f348ef79867ce45b44efce5398e65_@@QEBA?AW4patch_operations@?1??patch@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV34@AEBV34@@Z@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800E17B0
 * Callers:
 *     ?patch@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV12@AEBV12@@Z @ 0x1800E0F78 (-patch@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18002CB60 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 */

__int64 __fastcall _lambda_614f348ef79867ce45b44efce5398e65_::operator()(__int64 a1, char *a2)
{
  unsigned __int64 v2; // r10
  char *v3; // r8
  __int64 v4; // r9
  unsigned int v5; // ebx
  int v6; // ecx
  char *v7; // rax
  int v8; // ecx
  char *v9; // r8
  int v10; // ecx
  char *v11; // rax
  char *v12; // rax
  char *v13; // rax

  v2 = *((_QWORD *)a2 + 3);
  v3 = a2;
  v4 = *((_QWORD *)a2 + 2);
  if ( v2 >= 0x10 )
    v3 = *(char **)a2;
  v5 = 0;
  if ( v4 != 3 )
    goto LABEL_7;
  v6 = *(unsigned __int16 *)v3 - 25697;
  if ( *(_WORD *)v3 == 25697 )
    v6 = (unsigned __int8)v3[2] - 100;
  if ( v6 )
  {
LABEL_7:
    v7 = a2;
    if ( v2 >= 0x10 )
      v7 = *(char **)a2;
    if ( v4 != 6 )
      goto LABEL_14;
    v8 = *(_DWORD *)v7 - 1869440370;
    if ( *(_DWORD *)v7 == 1869440370 )
      v8 = *((unsigned __int16 *)v7 + 2) - 25974;
    if ( v8 )
    {
LABEL_14:
      v9 = a2;
      if ( v2 >= 0x10 )
        v9 = *(char **)a2;
      if ( v4 != 7 )
        goto LABEL_22;
      v10 = *(_DWORD *)v9 - 1819305330;
      if ( *(_DWORD *)v9 == 1819305330 )
      {
        v10 = *((unsigned __int16 *)v9 + 2) - 25441;
        if ( *((_WORD *)v9 + 2) == 25441 )
          v10 = (unsigned __int8)v9[6] - 101;
      }
      if ( v10 )
      {
LABEL_22:
        v11 = a2;
        if ( v2 >= 0x10 )
          v11 = *(char **)a2;
        if ( v4 == 4 && *(_DWORD *)v11 == 1702260589 )
        {
          v5 = 3;
        }
        else
        {
          v12 = a2;
          if ( v2 >= 0x10 )
            v12 = *(char **)a2;
          if ( v4 == 4 && *(_DWORD *)v12 == 2037411683 )
          {
            v5 = 4;
          }
          else
          {
            v13 = a2;
            if ( v2 >= 0x10 )
              v13 = *(char **)a2;
            if ( v4 != 4 || (v5 = 5, *(_DWORD *)v13 != 1953719668) )
              v5 = 6;
          }
        }
      }
      else
      {
        v5 = 2;
      }
    }
    else
    {
      v5 = 1;
    }
  }
  std::string::_Tidy_deallocate((char **)a2);
  return v5;
}
