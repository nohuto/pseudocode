/*
 * XREFs of ?WordMatch@CWordMatch@@QAEJPBGPAH@Z @ 0x69A60938
 * Callers:
 *     ?_LikeOpCompareValuesWorker@@YGHABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x69A6276B (-_LikeOpCompareValuesWorker@@YGHABUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHBreakText@@YGJKPAUtagTEXT_SOURCE@@PAUIWordSink@@@Z @ 0x69A601E2 (-SHBreakText@@YGJKPAUtagTEXT_SOURCE@@PAUIWordSink@@@Z.c)
 */

int __thiscall CWordMatch::WordMatch(CWordMatch *this, const unsigned __int16 *a2, int *a3)
{
  int result; // eax
  struct tagTEXT_SOURCE *v5; // [esp+0h] [ebp-20h]
  struct IWordSink *v6; // [esp+4h] [ebp-1Ch]
  _DWORD v7[4]; // [esp+Ch] [ebp-14h] BYREF

  v7[0] = CMCEnumJob::s_FillTextBuffer;
  *((_DWORD *)this + 133) = 0;
  v7[3] = 0;
  v7[1] = a2;
  v7[2] = wcslen(a2);
  result = SHBreakText((int)v7, *((void **)this + 135), (unsigned int)this, v5, v6);
  *a3 = *((_DWORD *)this + 133);
  return result;
}
