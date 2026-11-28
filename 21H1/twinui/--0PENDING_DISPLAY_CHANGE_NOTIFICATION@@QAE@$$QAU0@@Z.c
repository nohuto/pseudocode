/*
 * XREFs of ??0PENDING_DISPLAY_CHANGE_NOTIFICATION@@QAE@$$QAU0@@Z @ 0x100AA7A1
 * Callers:
 *     ??$_Add@$$QAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QAEJ$$QAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@PAI@Z @ 0x100AA760 (--$_Add@$$QAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@-$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIF.c)
 * Callees:
 *     <none>
 */

_DWORD *__thiscall PENDING_DISPLAY_CHANGE_NOTIFICATION::PENDING_DISPLAY_CHANGE_NOTIFICATION(_DWORD *this, _DWORD *a2)
{
  _DWORD *v2; // esi
  _DWORD *v3; // esi
  _DWORD *v4; // esi

  *this = 0;
  if ( this != a2 )
  {
    *this = *a2;
    *a2 = 0;
  }
  v2 = a2 + 1;
  this[1] = 0;
  if ( this + 1 != a2 + 1 )
  {
    this[1] = *v2;
    *v2 = 0;
  }
  v3 = a2 + 2;
  this[2] = 0;
  if ( this + 2 != a2 + 2 )
  {
    this[2] = *v3;
    *v3 = 0;
  }
  this[3] = a2[3];
  v4 = a2 + 5;
  this[4] = a2[4];
  this[5] = 0;
  if ( this + 5 != a2 + 5 )
  {
    this[5] = *v4;
    *v4 = 0;
  }
  this[6] = a2[6];
  this[7] = a2[7];
  this[8] = a2[8];
  return this;
}
