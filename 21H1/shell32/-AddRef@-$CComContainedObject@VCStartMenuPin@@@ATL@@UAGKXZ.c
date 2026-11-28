/*
 * XREFs of ?AddRef@?$CComContainedObject@VCStartMenuPin@@@ATL@@UAGKXZ @ 0x69B2E920
 * Callers:
 *     ?AddRef@?$CComContainedObject@VCTaskbandPin@@@ATL@@W3AGKXZ @ 0x699AD380 (-AddRef@-$CComContainedObject@VCTaskbandPin@@@ATL@@W3AGKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCTaskbandPin@@@ATL@@W7AGKXZ @ 0x699AD390 (-AddRef@-$CComContainedObject@VCTaskbandPin@@@ATL@@W7AGKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCStartMenuPin@@@ATL@@WBA@AGKXZ @ 0x699AD3A0 (-AddRef@-$CComContainedObject@VCStartMenuPin@@@ATL@@WBA@AGKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCStartMenuPin@@@ATL@@WBE@AGKXZ @ 0x699AD3B0 (-AddRef@-$CComContainedObject@VCStartMenuPin@@@ATL@@WBE@AGKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCStartMenuPin@@@ATL@@WBI@AGKXZ @ 0x699AD3C0 (-AddRef@-$CComContainedObject@VCStartMenuPin@@@ATL@@WBI@AGKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCStartMenuPin@@@ATL@@WDE@AGKXZ @ 0x699AD3D0 (-AddRef@-$CComContainedObject@VCStartMenuPin@@@ATL@@WDE@AGKXZ.c)
 *     ?AddRef@?$CComContainedObject@VCStartMenuPin@@@ATL@@WM@AGKXZ @ 0x699AD3E0 (-AddRef@-$CComContainedObject@VCStartMenuPin@@@ATL@@WM@AGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall ATL::CComContainedObject<CStartMenuPin>::AddRef(int a1)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)(a1 + 32) + 4))(
           *(_DWORD *)(**(_DWORD **)(a1 + 32) + 4),
           *(_DWORD *)(a1 + 32));
}
