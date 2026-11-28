/*
 * XREFs of ?Release@?$CComObject@VCTaskbandPin@@@ATL@@UAGKXZ @ 0x69917630
 * Callers:
 *     ?Release@?$CComObject@VCStartMenuPin@@@ATL@@W3AGKXZ @ 0x699AD660 (-Release@-$CComObject@VCStartMenuPin@@@ATL@@W3AGKXZ.c)
 *     ?Release@?$CComObject@VCStartMenuPin@@@ATL@@W7AGKXZ @ 0x699AD670 (-Release@-$CComObject@VCStartMenuPin@@@ATL@@W7AGKXZ.c)
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@WBA@AGKXZ @ 0x699AD680 (-Release@-$CComObject@VCTaskbandPin@@@ATL@@WBA@AGKXZ.c)
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@WBE@AGKXZ @ 0x699AD690 (-Release@-$CComObject@VCTaskbandPin@@@ATL@@WBE@AGKXZ.c)
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@WBI@AGKXZ @ 0x699AD6A0 (-Release@-$CComObject@VCTaskbandPin@@@ATL@@WBI@AGKXZ.c)
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@WDE@AGKXZ @ 0x699AD6B0 (-Release@-$CComObject@VCTaskbandPin@@@ATL@@WDE@AGKXZ.c)
 *     ?Release@?$CComObject@VCTaskbandPin@@@ATL@@WM@AGKXZ @ 0x699AD6C0 (-Release@-$CComObject@VCTaskbandPin@@@ATL@@WM@AGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SafeDecrementReference@CComSingleThreadModel@ATL@@SGKPAJ@Z @ 0x699965D8 (-SafeDecrementReference@CComSingleThreadModel@ATL@@SGKPAJ@Z.c)
 */

unsigned int __stdcall ATL::CComObject<CTaskbandPin>::Release(int a1)
{
  unsigned int v1; // ebx
  int *v3; // [esp+0h] [ebp-8h]

  v1 = ATL::CComSingleThreadModel::SafeDecrementReference(v3);
  if ( !v1 )
  {
    _InterlockedIncrement(&dword_69D45354);
    if ( a1 )
      (*(void (__thiscall **)(int, int))(*(_DWORD *)(a1 + 24) + 20))(a1 + 24, 1);
    _InterlockedDecrement(&dword_69D45354);
  }
  return v1;
}
