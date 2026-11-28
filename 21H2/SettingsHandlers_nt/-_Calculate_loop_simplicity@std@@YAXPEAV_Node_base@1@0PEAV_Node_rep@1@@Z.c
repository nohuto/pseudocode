/*
 * XREFs of ?_Calculate_loop_simplicity@std@@YAXPEAV_Node_base@1@0PEAV_Node_rep@1@@Z @ 0x1800C3E34
 * Callers:
 *     ?_Calculate_loop_simplicity@std@@YAXPEAV_Node_base@1@0PEAV_Node_rep@1@@Z @ 0x1800C3E34 (-_Calculate_loop_simplicity@std@@YAXPEAV_Node_base@1@0PEAV_Node_rep@1@@Z.c)
 *     ??$_Reset@PEBG@?$basic_regex@GV?$regex_traits@G@std@@@std@@AEAAXPEBG0W4syntax_option_type@regex_constants@1@Uforward_iterator_tag@1@@Z @ 0x1800C7D60 (--$_Reset@PEBG@-$basic_regex@GV-$regex_traits@G@std@@@std@@AEAAXPEBG0W4syntax_option_type@regex_.c)
 * Callees:
 *     ?_Calculate_loop_simplicity@std@@YAXPEAV_Node_base@1@0PEAV_Node_rep@1@@Z @ 0x1800C3E34 (-_Calculate_loop_simplicity@std@@YAXPEAV_Node_base@1@0PEAV_Node_rep@1@@Z.c)
 */

void __fastcall std::_Calculate_loop_simplicity(
        struct std::_Node_base *a1,
        struct std::_Node_base *a2,
        struct std::_Node_rep *a3)
{
  struct std::_Node_base *v5; // rbx
  int v6; // eax
  __int64 i; // rsi

  if ( a1 != a2 )
  {
    v5 = a1;
    do
    {
      if ( !v5 )
        break;
      v6 = *((_DWORD *)v5 + 2);
      if ( v6 >= 10 )
      {
        if ( v6 <= 11 )
        {
          std::_Calculate_loop_simplicity(*((struct std::_Node_base **)v5 + 4), 0LL, 0LL);
        }
        else if ( v6 == 16 )
        {
          if ( a3 )
            *((_DWORD *)a3 + 13) = 0;
          for ( i = *((_QWORD *)v5 + 5); i; i = *(_QWORD *)(i + 40) )
            std::_Calculate_loop_simplicity(
              *(struct std::_Node_base **)(i + 16),
              *(struct std::_Node_base **)(i + 32),
              a3);
        }
        else if ( v6 == 18 )
        {
          if ( a3 )
          {
            *((_DWORD *)a3 + 13) = 0;
            *((_DWORD *)v5 + 13) = 0;
          }
          else
          {
            a3 = v5;
          }
        }
        else if ( v6 == 19 && a3 == *((struct std::_Node_rep **)v5 + 4) )
        {
          if ( *((_DWORD *)a3 + 13) == -1 )
            *((_DWORD *)a3 + 13) = 1;
          a3 = 0LL;
        }
      }
      v5 = (struct std::_Node_base *)*((_QWORD *)v5 + 2);
    }
    while ( v5 != a2 );
  }
}
