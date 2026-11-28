/*
 * XREFs of ?Release@CEnumerableObjectCollection@@UAGKXZ @ 0x100BCD80
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ @ 0x100AD743 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@CEnumerableObjectCollection@@W3AGKXZ @ 0x10157810 (-Release@CEnumerableObjectCollection@@W3AGKXZ.c)
 *     ?Release@CEnumerableObjectCollection@@W7AGKXZ @ 0x10157820 (-Release@CEnumerableObjectCollection@@W7AGKXZ.c)
 * Callees:
 *     ??_GCEnumerableObjectCollection@@MAEPAXI@Z @ 0x100A4350 (--_GCEnumerableObjectCollection@@MAEPAXI@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

signed __int32 __stdcall CEnumerableObjectCollection::Release(CEnumerableObjectCollection *this)
{
  signed __int32 v1; // edi
  CEnumerableObjectCollection *(__thiscall *v3)(CEnumerableObjectCollection *, char); // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 && this )
  {
    v3 = *(CEnumerableObjectCollection *(__thiscall **)(CEnumerableObjectCollection *, char))(*(_DWORD *)this + 36);
    if ( v3 == CEnumerableObjectCollection::`scalar deleting destructor' )
      CEnumerableObjectCollection::`scalar deleting destructor'(this, 1);
    else
      v3(this, 1);
  }
  return v1;
}
