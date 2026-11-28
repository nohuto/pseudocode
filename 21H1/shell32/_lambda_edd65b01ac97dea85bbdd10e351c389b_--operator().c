/*
 * XREFs of _lambda_edd65b01ac97dea85bbdd10e351c389b_::operator() @ 0x6999B147
 * Callers:
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UAGX_N@Z @ 0x6992B1A0 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UAGX_N@Z.c)
 * Callees:
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QAEJXZ @ 0x6994D079 (-FlushDataModelAndSave@IconLayoutEngine@@QAEJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?StopCurrentActivity@IconLayoutEngine@@QAEXXZ @ 0x69968909 (-StopCurrentActivity@IconLayoutEngine@@QAEXXZ.c)
 */

void *__thiscall lambda_edd65b01ac97dea85bbdd10e351c389b_::operator()(char *this)
{
  int v2; // ecx
  void *v3; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-8h]
  const char *v7; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  *(_BYTE *)(*(_DWORD *)this + 452) = 1;
  v2 = *(_DWORD *)this;
  if ( *(_BYTE *)(v2 + 454) )
  {
    *(_BYTE *)(v2 + 454) = 0;
    v3 = IconLayoutEngine::FlushDataModelAndSave((IconLayoutEngine *)(*(_DWORD *)this + 112));
    v4 = v3;
    if ( (int)v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp",
        v3,
        v6,
        v7,
        savedregs);
      return v4;
    }
  }
  else
  {
    IconLayoutEngine::StopCurrentActivity((IconLayoutEngine *)(v2 + 112));
  }
  return 0;
}
