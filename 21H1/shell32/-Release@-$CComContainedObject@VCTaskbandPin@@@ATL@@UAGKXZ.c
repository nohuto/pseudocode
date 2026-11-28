/*
 * XREFs of ?Release@?$CComContainedObject@VCTaskbandPin@@@ATL@@UAGKXZ @ 0x69B2ED00
 * Callers:
 *     ?Release@?$CComContainedObject@VCStartMenuPin@@@ATL@@W3AGKXZ @ 0x699AD5F0 (-Release@-$CComContainedObject@VCStartMenuPin@@@ATL@@W3AGKXZ.c)
 *     ?Release@?$CComContainedObject@VCStartMenuPin@@@ATL@@W7AGKXZ @ 0x699AD600 (-Release@-$CComContainedObject@VCStartMenuPin@@@ATL@@W7AGKXZ.c)
 *     ?Release@?$CComContainedObject@VCTaskbandPin@@@ATL@@WBA@AGKXZ @ 0x699AD610 (-Release@-$CComContainedObject@VCTaskbandPin@@@ATL@@WBA@AGKXZ.c)
 *     ?Release@?$CComContainedObject@VCTaskbandPin@@@ATL@@WBE@AGKXZ @ 0x699AD620 (-Release@-$CComContainedObject@VCTaskbandPin@@@ATL@@WBE@AGKXZ.c)
 *     ?Release@?$CComContainedObject@VCStartMenuPin@@@ATL@@WBI@AGKXZ @ 0x699AD630 (-Release@-$CComContainedObject@VCStartMenuPin@@@ATL@@WBI@AGKXZ.c)
 *     ?Release@?$CComContainedObject@VCTaskbandPin@@@ATL@@WDE@AGKXZ @ 0x699AD640 (-Release@-$CComContainedObject@VCTaskbandPin@@@ATL@@WDE@AGKXZ.c)
 *     ?Release@?$CComContainedObject@VCStartMenuPin@@@ATL@@WM@AGKXZ @ 0x699AD650 (-Release@-$CComContainedObject@VCStartMenuPin@@@ATL@@WM@AGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall ATL::CComContainedObject<CTaskbandPin>::Release(int a1)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)(a1 + 32) + 8))(
           *(_DWORD *)(**(_DWORD **)(a1 + 32) + 8),
           *(_DWORD *)(a1 + 32));
}
