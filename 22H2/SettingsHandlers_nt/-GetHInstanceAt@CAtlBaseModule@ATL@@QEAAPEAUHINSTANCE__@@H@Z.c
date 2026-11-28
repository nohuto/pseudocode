/*
 * XREFs of ?GetHInstanceAt@CAtlBaseModule@ATL@@QEAAPEAUHINSTANCE__@@H@Z @ 0x180014158
 * Callers:
 *     ?CheckImplicitLoad@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAA_NPEBX@Z @ 0x1801D5928 (-CheckImplicitLoad@-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAA_NPEBX@Z.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180011C00 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

IMAGE_DOS_HEADER *__fastcall ATL::CAtlBaseModule::GetHInstanceAt(ATL::CAtlBaseModule *this, int a2)
{
  __int64 v2; // rbx
  IMAGE_DOS_HEADER *v3; // rdi

  v2 = a2;
  EnterCriticalSection(&stru_18033CB08);
  v3 = 0LL;
  if ( (int)v2 <= dword_18033CB38 && (int)v2 >= 0 )
  {
    if ( (_DWORD)v2 == dword_18033CB38 )
    {
      v3 = off_18033CAF0;
    }
    else
    {
      if ( (int)v2 >= dword_18033CB38 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0xC000008CLL);
        JUMPOUT(0x1800141CELL);
      }
      v3 = (IMAGE_DOS_HEADER *)*((_QWORD *)qword_18033CB30 + v2);
    }
  }
  LeaveCriticalSection(&stru_18033CB08);
  return v3;
}
