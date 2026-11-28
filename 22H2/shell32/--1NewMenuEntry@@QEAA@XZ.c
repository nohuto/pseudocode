/*
 * XREFs of ??1NewMenuEntry@@QEAA@XZ @ 0x1800CA29C
 * Callers:
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z @ 0x1800CA270 (--_GNewMenuEntry@@QEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall NewMenuEntry::~NewMenuEntry(NewMenuEntry *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx

  v2 = (void *)*((_QWORD *)this + 8);
  if ( v2 )
    CoTaskMemFree(v2);
  v3 = (void *)*((_QWORD *)this + 6);
  if ( v3 )
    CoTaskMemFree(v3);
  v4 = (void *)*((_QWORD *)this + 5);
  if ( v4 )
    CoTaskMemFree(v4);
  v5 = (void *)*((_QWORD *)this + 4);
  if ( v5 )
    CoTaskMemFree(v5);
  v6 = (void *)*((_QWORD *)this + 3);
  if ( v6 )
    CoTaskMemFree(v6);
  v7 = (void *)*((_QWORD *)this + 2);
  if ( v7 )
    CoTaskMemFree(v7);
  v8 = (void *)*((_QWORD *)this + 1);
  if ( v8 )
    CoTaskMemFree(v8);
  if ( *(_QWORD *)this )
    CoTaskMemFree(*(LPVOID *)this);
}
