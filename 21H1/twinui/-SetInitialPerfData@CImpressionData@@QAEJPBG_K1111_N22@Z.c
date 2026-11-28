/*
 * XREFs of ?SetInitialPerfData@CImpressionData@@QAEJPBG_K1111_N22@Z @ 0x1021127E
 * Callers:
 *     ?LogPerfResponseParsed@CConnectedSearchShellService@@UAGJPBG0@Z @ 0x101FAC10 (-LogPerfResponseParsed@CConnectedSearchShellService@@UAGJPBG0@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 */

int __thiscall CImpressionData::SetInitialPerfData(
        RTL_SRWLOCK *this,
        unsigned __int16 *a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 a7,
        bool a8,
        bool a9,
        bool a10)
{
  RTL_SRWLOCK *v11; // edi
  int v12; // esi

  v11 = this + 3;
  AcquireSRWLockExclusive(this + 3);
  *(_QWORD *)&this[8].Ptr = a3;
  *(_QWORD *)&this[10].Ptr = a4;
  *(_QWORD *)&this[12].Ptr = a5;
  *(_QWORD *)&this[14].Ptr = a6;
  *(_QWORD *)&this[34].Ptr = a7;
  LOBYTE(this[37].Ptr) = a8;
  BYTE1(this[37].Ptr) = a9;
  LOBYTE(this[36].Ptr) = a10;
  v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          &this[38].Ptr,
          a2,
          0xFFFFFFFF);
  if ( v11 )
    ReleaseSRWLockExclusive(v11);
  return v12;
}
