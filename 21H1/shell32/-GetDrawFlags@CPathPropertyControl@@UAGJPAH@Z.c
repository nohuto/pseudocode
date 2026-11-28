/*
 * XREFs of ?GetDrawFlags@CPathPropertyControl@@UAGJPAH@Z @ 0x69B3F210
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDrawFlags@CPropertyControlBase@@UAGJPAH@Z @ 0x698E4830 (-GetDrawFlags@CPropertyControlBase@@UAGJPAH@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__stdcall CPathPropertyControl::GetDrawFlags(CPathPropertyControl *this, int *a2)
{
  void *DrawFlags; // eax
  void *v3; // edi
  unsigned int v5; // [esp+0h] [ebp-8h]
  const char *v6; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  DrawFlags = (void *)CPropertyControlBase::GetDrawFlags(this, a2);
  v3 = DrawFlags;
  if ( (int)DrawFlags >= 0 )
  {
    *a2 |= 0x18u;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\pathcontrol.cpp",
      DrawFlags,
      v5,
      v6,
      savedregs);
    return v3;
  }
}
