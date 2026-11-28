/*
 * XREFs of ?CountEntries@CTravelLog@@UAGKPAUIUnknown@@@Z @ 0x69B85340
 * Callers:
 *     <none>
 * Callees:
 *     ?CanInvoke@CTravelEntry@@QAEHPAUIUnknown@@H@Z @ 0x69B84F93 (-CanInvoke@CTravelEntry@@QAEHPAUIUnknown@@H@Z.c)
 */

int __stdcall CTravelLog::CountEntries(CTravelLog *this, struct IUnknown *a2)
{
  struct IUnknown *v2; // esi
  int v3; // ebx
  BOOL v4; // edi

  v2 = (struct IUnknown *)*((_DWORD *)this + 8);
  v3 = 0;
  v4 = 1;
  while ( v2 )
  {
    if ( CTravelEntry::CanInvoke(v2, a2, v4) )
      ++v3;
    v4 = v4 && v2[5].__vftable == (IUnknown_vtbl *)2;
    v2 = (struct IUnknown *)v2[18].__vftable;
  }
  return v3;
}
