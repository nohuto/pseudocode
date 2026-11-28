/*
 * XREFs of ?CommitTrackedInputTypeForApplication@InputTracker@@EAGXPAUIApplicationView@@@Z @ 0x103897C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 */

void __stdcall InputTracker::CommitTrackedInputTypeForApplication(InputTracker *this, int **a2)
{
  int v2; // eax

  if ( SHIsSameObject(a2, *((int ***)this + 5)) )
  {
    v2 = *((_DWORD *)this + 3);
    *((_DWORD *)this + 3) = 0;
    *((_DWORD *)this + 4) = v2;
  }
}
