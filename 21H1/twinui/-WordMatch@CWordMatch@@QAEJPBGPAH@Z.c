/*
 * XREFs of ?WordMatch@CWordMatch@@QAEJPBGPAH@Z @ 0x1030FEC1
 * Callers:
 *     ?_LikeOpCompareValuesWorker@@YGHABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x1031137B (-_LikeOpCompareValuesWorker@@YGHABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 * Callees:
 *     ?SHBreakText@@YGJKPAUtagTEXT_SOURCE@@PAUIWordSink@@@Z @ 0x1030F116 (-SHBreakText@@YGJKPAUtagTEXT_SOURCE@@PAUIWordSink@@@Z.c)
 */

int __thiscall CWordMatch::WordMatch(CWordMatch *this, const unsigned __int16 *a2, int *a3)
{
  int v4; // ecx
  int result; // eax
  struct tagTEXT_SOURCE *v6; // [esp+0h] [ebp-18h]
  struct IWordSink *v7; // [esp+4h] [ebp-14h]
  _DWORD v8[2]; // [esp+8h] [ebp-10h] BYREF
  unsigned int v9; // [esp+10h] [ebp-8h]
  int v10; // [esp+14h] [ebp-4h]

  v8[0] = CWordMatch::s_FillTextBuffer;
  v8[1] = a2;
  v9 = 0;
  *((_DWORD *)this + 133) = 0;
  v10 = 0;
  v4 = *((_DWORD *)this + 135);
  v9 = wcslen(a2);
  result = SHBreakText((int)v8, v4, (int)this, (unsigned int)this, v6, v7);
  *a3 = *((_DWORD *)this + 133);
  return result;
}
