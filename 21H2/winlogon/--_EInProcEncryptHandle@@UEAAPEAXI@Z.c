/*
 * XREFs of ??_EInProcEncryptHandle@@UEAAPEAXI@Z @ 0x14009CCE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x140038808 (--3@YAXPEAX@Z.c)
 */

InProcEncryptHandle *__fastcall InProcEncryptHandle::`vector deleting destructor'(InProcEncryptHandle *this, char a2)
{
  HMODULE v4; // rcx

  *(_QWORD *)this = &InProcEncryptHandle::`vftable';
  v4 = (HMODULE)*((_QWORD *)this + 9);
  if ( v4 )
  {
    FreeLibrary(v4);
    *((_QWORD *)this + 9) = 0LL;
  }
  *(_QWORD *)this = &EncryptHandle::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
