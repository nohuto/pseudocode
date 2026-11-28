/*
 * XREFs of ??$_Lbound@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18010F248
 * Callers:
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800EF210 (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<void>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Lbound<std::wstring_view>(
        __int64 *a1,
        __int128 *a2)
{
  __int64 *v2; // r9
  __int64 *v3; // rax
  _QWORD *v4; // rcx
  unsigned __int64 v5; // r10
  __int64 v6; // r8
  _WORD *v7; // r11
  int v8; // edx
  char *v9; // rcx
  bool v10; // sf
  __int128 v12; // [rsp+0h] [rbp-18h]

  v2 = (__int64 *)*a1;
  v3 = *(__int64 **)(*a1 + 8);
  if ( !*((_BYTE *)v3 + 25) )
  {
    v12 = *a2;
    do
    {
      v4 = v3 + 4;
      v5 = v3[6];
      if ( (unsigned __int64)v3[7] >= 8 )
        v4 = (_QWORD *)*v4;
      v6 = v3[6];
      v7 = (_WORD *)v12;
      if ( *((_QWORD *)&v12 + 1) < v5 )
        v6 = *((_QWORD *)&v12 + 1);
      v8 = 0;
      if ( v6 )
      {
        v9 = (char *)v4 - v12;
        while ( 1 )
        {
          if ( *(_WORD *)((char *)v7 + (_QWORD)v9) < *v7 )
          {
            v8 = -1;
            goto LABEL_14;
          }
          if ( *(_WORD *)((char *)v7 + (_QWORD)v9) > *v7 )
            break;
          if ( v6 == 1 )
            goto LABEL_14;
          --v6;
          ++v7;
        }
        v8 = 1;
      }
LABEL_14:
      v10 = v8 < 0;
      if ( !v8 )
      {
        if ( v5 > *((_QWORD *)&v12 + 1) )
          goto LABEL_16;
        if ( v5 < *((_QWORD *)&v12 + 1) )
        {
LABEL_20:
          v3 = (__int64 *)v3[2];
          continue;
        }
        v10 = 0;
      }
      if ( v10 )
        goto LABEL_20;
LABEL_16:
      v2 = v3;
      v3 = (__int64 *)*v3;
    }
    while ( !*((_BYTE *)v3 + 25) );
  }
  return v2;
}
