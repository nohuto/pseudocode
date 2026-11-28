/*
 * XREFs of ??$emplace@W4InputDialMenuGlobalTool@InputDialCommon@@@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@1@$$QAW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x10297008
 * Callers:
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AAEJAAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x1029C8FA (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AAEJAAV-$vector@W4InputDialMenuGlobalTool.c)
 * Callees:
 *     ??$_Rotate@PAW4InputDialMenuGlobalTool@InputDialCommon@@HW412@@std@@YGXPAW4InputDialMenuGlobalTool@InputDialCommon@@00PAH0@Z @ 0x10296B50 (--$_Rotate@PAW4InputDialMenuGlobalTool@InputDialCommon@@HW412@@std@@YGXPAW4InputDialMenuGlobalTo.c)
 *     ?_Reserve@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@IAEXI@Z @ 0x1029F0B9 (-_Reserve@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGlobal.c)
 */

_DWORD *__thiscall std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::emplace<enum InputDialCommon::InputDialMenuGlobalTool>(
        int *this,
        _DWORD *a2,
        int a3,
        _DWORD *a4)
{
  int v5; // edi
  _DWORD *v6; // ecx
  int v7; // edi
  int v8; // eax
  _DWORD *v9; // ecx
  int v10; // edx
  int v11; // ecx
  _DWORD *result; // eax

  v5 = a3 - *this;
  v6 = (_DWORD *)this[1];
  v7 = v5 >> 2;
  if ( v6 == (_DWORD *)this[2] )
  {
    std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Reserve(v6);
    v6 = (_DWORD *)this[1];
  }
  *v6 = *a4;
  v8 = *this;
  v9 = (_DWORD *)(this[1] + 4);
  this[1] = (int)v9;
  v10 = (int)(v9 - 1);
  if ( (_DWORD *)(v8 + 4 * v7) != v9 - 1 && (_DWORD *)v10 != v9 )
  {
    std::_Rotate<enum InputDialCommon::InputDialMenuGlobalTool *,int,enum InputDialCommon::InputDialMenuGlobalTool>(
      (_DWORD *)(v8 + 4 * v7),
      v10,
      v9,
      (int)v9,
      (int)v9);
    v8 = *this;
  }
  v11 = v8 + 4 * v7;
  result = a2;
  *a2 = v11;
  return result;
}
