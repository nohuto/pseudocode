/*
 * XREFs of ??1PathPiiProperties@@QEAA@XZ @ 0x18003A1B0
 * Callers:
 *     _PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties_::_1_::dtor$1 @ 0x18015F49B (_PiiSafeShellitemParsingNameProperties--PiiSafeShellitemParsingNameProperties_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall PathPiiProperties::~PathPiiProperties(PathPiiProperties *this)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)*((_QWORD *)this + 2);
  if ( v2 )
    CoTaskMemFree(v2);
  v3 = (void *)*((_QWORD *)this + 1);
  if ( v3 )
    CoTaskMemFree(v3);
  if ( *(_QWORD *)this )
    CoTaskMemFree(*(LPVOID *)this);
}
