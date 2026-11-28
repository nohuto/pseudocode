/*
 * XREFs of ?OnEraseUpdate@CCDBurn@@QAGJPAUIDispatch@@JJ@Z @ 0x69A2AAA7
 * Callers:
 *     ?Update@CEraseEventHandler@@UAGJPAUIDispatch@@JJ@Z @ 0x69A2B8A0 (-Update@CEraseEventHandler@@UAGJPAUIDispatch@@JJ@Z.c)
 * Callees:
 *     ?_SetProgress@CCDBurn@@AAEXK@Z @ 0x69A336A1 (-_SetProgress@CCDBurn@@AAEXK@Z.c)
 *     ?_SetTimeRemaining@CCDBurn@@AAEXJ@Z @ 0x69A33731 (-_SetTimeRemaining@CCDBurn@@AAEXJ@Z.c)
 */

int __userpurge CCDBurn::OnEraseUpdate@<eax>(CCDBurn *a1@<ecx>, CCDBurn *this, struct IDispatch *a3, int a4, int a5)
{
  unsigned int v6; // eax

  CCDBurn::_SetTimeRemaining(a1, (char *)a3 - (char *)this);
  v6 = 0;
  if ( (int)a3 > 0 )
    v6 = 1000 * (int)this / (int)a3;
  CCDBurn::_SetProgress(a1, v6);
  return 0;
}
