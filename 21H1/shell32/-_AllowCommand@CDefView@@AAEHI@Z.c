/*
 * XREFs of ?_AllowCommand@CDefView@@AAEHI@Z @ 0x69A48FFD
 * Callers:
 *     ?_AllowEditCommand@CDefView@@AAEHI@Z @ 0x69A490A1 (-_AllowEditCommand@CDefView@@AAEHI@Z.c)
 * Callees:
 *     _Def_IsPasteAvailable@12 @ 0x698B2449 (_Def_IsPasteAvailable@12.c)
 *     ?_AttributesFromSelection@CDefView@@AAEKK@Z @ 0x69A49806 (-_AttributesFromSelection@CDefView@@AAEKK@Z.c)
 */

int __thiscall CDefView::_AllowCommand(CDefView *this, unsigned int a2)
{
  int result; // eax
  unsigned int v3; // esi
  int v4; // [esp-4h] [ebp-Ch]
  int v5; // [esp+4h] [ebp-4h] BYREF

  switch ( a2 )
  {
    case 0x7010u:
      v4 = 4;
      goto LABEL_10;
    case 0x7011u:
      v4 = 32;
      goto LABEL_10;
    case 0x7012u:
      v4 = 16;
      goto LABEL_10;
    case 0x7013u:
      v4 = 64;
      goto LABEL_10;
    case 0x7018u:
      v4 = 2;
LABEL_10:
      v3 = v4;
      goto LABEL_11;
    case 0x7019u:
      v3 = 1;
LABEL_11:
      result = v3 & CDefView::_AttributesFromSelection(this, v3);
      break;
    case 0x701Au:
      result = Def_IsPasteAvailable(*((_DWORD *)this + 101), &v5, 0);
      break;
    case 0x701Cu:
      Def_IsPasteAvailable(*((_DWORD *)this + 101), &v5, 0);
      result = v5 & 4;
      break;
    default:
      result = 0;
      break;
  }
  return result;
}
