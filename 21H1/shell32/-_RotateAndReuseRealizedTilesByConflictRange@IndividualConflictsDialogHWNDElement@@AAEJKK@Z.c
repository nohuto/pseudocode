/*
 * XREFs of ?_RotateAndReuseRealizedTilesByConflictRange@IndividualConflictsDialogHWNDElement@@AAEJKK@Z @ 0x69C36019
 * Callers:
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AAEJK@Z @ 0x69C36604 (-_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AAEJK@Z.c)
 * Callees:
 *     ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AAEJKK@Z @ 0x69C35DCE (-_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AAEJKK@Z.c)
 *     _WPP_SF_DDss@32 @ 0x69C36D98 (_WPP_SF_DDss@32.c)
 */

int __thiscall IndividualConflictsDialogHWNDElement::_RotateAndReuseRealizedTilesByConflictRange(
        IndividualConflictsDialogHWNDElement *this,
        unsigned int a2,
        unsigned int a3)
{
  int v4; // ecx
  const char *v5; // edx
  const char *v6; // esi
  unsigned int v7; // esi
  unsigned int v8; // edx
  int result; // eax
  int v10; // eax
  int v11; // eax
  int v12; // [esp+Ch] [ebp-10h]
  int v13; // [esp+10h] [ebp-Ch]
  int v14; // [esp+14h] [ebp-8h]
  unsigned int v15; // [esp+18h] [ebp-4h]

  v4 = *((_DWORD *)this + 63);
  v12 = v4;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v5 = "top";
    v6 = "bottom";
    if ( a2 != v4 )
    {
      v6 = "top";
      v5 = "bottom";
    }
    WPP_SF_DDss(
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      a3,
      *((_DWORD *)this + 62),
      v5,
      v6);
    v4 = v12;
  }
  v7 = 1;
  if ( a2 == v4 )
    v15 = 1;
  else
    v15 = *((_DWORD *)this + 62);
  if ( a2 == v4 )
  {
    v8 = *((_DWORD *)this + 62);
    v13 = v8;
  }
  else
  {
    v8 = 1;
    v13 = 1;
  }
  result = 0;
  v14 = 0;
  if ( a3 )
  {
    while ( result >= 0 )
    {
      result = DirectUI::Element::ShiftChild(*((DirectUI::Element **)this + 54), v15, v8);
      v8 = v13;
      if ( ++v14 >= a3 )
      {
        if ( result < 0 )
          return result;
        v4 = v12;
        goto LABEL_17;
      }
    }
  }
  else
  {
LABEL_17:
    v10 = *((_DWORD *)this + 63);
    if ( a2 == v4 )
      v11 = a3 + v10;
    else
      v11 = v10 - a3;
    *((_DWORD *)this + 63) = v11;
    if ( a2 == v4 )
      v7 = *((_DWORD *)this + 62) - a3 + 1;
    return IndividualConflictsDialogHWNDElement::_ResetAndRequestTileContentByTileRange(this, v7, a3);
  }
  return result;
}
