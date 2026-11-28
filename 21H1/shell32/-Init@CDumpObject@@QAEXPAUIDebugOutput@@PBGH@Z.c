/*
 * XREFs of ?Init@CDumpObject@@QAEXPAUIDebugOutput@@PBGH@Z @ 0x69A40F3D
 * Callers:
 *     ?DumpContents@CDefView@@UAGJHPAUIDebugOutput@@PA_K@Z @ 0x69A3E0A0 (-DumpContents@CDefView@@UAGJHPAUIDebugOutput@@PA_K@Z.c)
 *     ?DumpContents@CThumbnailLookupTable@@UAGJHPAUIDebugOutput@@PA_K@Z @ 0x69AC83E0 (-DumpContents@CThumbnailLookupTable@@UAGJHPAUIDebugOutput@@PA_K@Z.c)
 *     ?DumpContents@CItemStore@@UAGJHPAUIDebugOutput@@PA_K@Z @ 0x69B95C40 (-DumpContents@CItemStore@@UAGJHPAUIDebugOutput@@PA_K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IDebugOutput_WriteLine@@YAJPAUIDebugOutput@@PBGZZ @ 0x69A40A5A (-IDebugOutput_WriteLine@@YAJPAUIDebugOutput@@PBGZZ.c)
 */

void __thiscall CDumpObject::Init(struct IDebugOutput **this, struct IDebugOutput *a2, unsigned __int16 *a3, char a4)
{
  *this = 0;
  if ( (a4 & 1) != 0 )
  {
    *this = a2;
    (*(void (__thiscall **)(_DWORD, struct IDebugOutput *))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
    IDebugOutput_WriteLine(*this, L"_____________________________________________");
    IDebugOutput_WriteLine(*this, a3);
    IDebugOutput_WriteLine(*this, (unsigned __int16 *)&pszSubIdList);
  }
}
