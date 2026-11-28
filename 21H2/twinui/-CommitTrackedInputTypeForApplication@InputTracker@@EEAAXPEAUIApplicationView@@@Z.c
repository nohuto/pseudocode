/*
 * XREFs of ?CommitTrackedInputTypeForApplication@InputTracker@@EEAAXPEAUIApplicationView@@@Z @ 0x1803A2F80
 * Callers:
 *     <none>
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180052198 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 */

void __fastcall InputTracker::CommitTrackedInputTypeForApplication(InputTracker *this, struct IUnknown *a2)
{
  int v3; // eax

  if ( (unsigned int)SHIsSameObject(a2, *((struct IUnknown **)this + 3)) )
  {
    v3 = *((_DWORD *)this + 4);
    *((_DWORD *)this + 4) = 0;
    *((_DWORD *)this + 5) = v3;
  }
}
