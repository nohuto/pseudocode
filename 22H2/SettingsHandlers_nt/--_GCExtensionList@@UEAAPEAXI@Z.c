/*
 * XREFs of ??_GCExtensionList@@UEAAPEAXI@Z @ 0x1801CDCF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180225BE4 (--3@YAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

CExtensionList *__fastcall CExtensionList::`scalar deleting destructor'(CExtensionList *this, char a2)
{
  void *v4; // rcx
  __int64 v5; // rcx
  _QWORD *v6; // rcx
  unsigned __int64 i; // rdi
  __int64 v8; // rdx

  v4 = (void *)*((_QWORD *)this + 9);
  if ( v4 )
  {
    CoTaskMemFree(v4);
    *((_QWORD *)this + 9) = 0LL;
  }
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  v5 = *((_QWORD *)this + 8);
  if ( v5 )
  {
    *((_QWORD *)this + 8) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = (_QWORD *)*((_QWORD *)this + 4);
  if ( v6 )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 5); ++i )
    {
      v6 = (_QWORD *)*((_QWORD *)this + 4);
      v8 = v6[i];
      if ( v8 )
      {
        v6[i] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        v6 = (_QWORD *)*((_QWORD *)this + 4);
      }
    }
    CoTaskMemFree(v6);
    *((_QWORD *)this + 4) = 0LL;
  }
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 7) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
