/*
 * XREFs of ?CountEntryNodes@CTravelLog@@UAGJPAUIUnknown@@KPAK@Z @ 0x69B85390
 * Callers:
 *     <none>
 * Callees:
 *     ?CanInvoke@CTravelEntry@@QAEHPAUIUnknown@@H@Z @ 0x69B84F93 (-CanInvoke@CTravelEntry@@QAEHPAUIUnknown@@H@Z.c)
 */

int __stdcall CTravelLog::CountEntryNodes(struct IUnknown **this, struct IUnknown *a2, char a3, unsigned int *a4)
{
  CTravelLog *v4; // edi
  BOOL v5; // esi
  unsigned int v6; // ebx
  struct IUnknown *v7; // ecx
  struct IUnknown *v8; // edi
  struct IUnknown *i; // edi

  v4 = (CTravelLog *)this;
  v5 = 1;
  v6 = 0;
  v7 = this[5];
  if ( v7 )
  {
    if ( (a3 & 0x10) != 0 )
    {
      v8 = this[7];
      if ( v8 == v7 )
      {
        v4 = (CTravelLog *)this;
      }
      else
      {
        do
        {
          if ( CTravelEntry::CanInvoke(v8, a2, v5) )
          {
            ++v6;
            v5 = v5 && v8[5].__vftable == (IUnknown_vtbl *)2;
          }
          v8 = (struct IUnknown *)v8[18].__vftable;
          v7 = this[5];
        }
        while ( v8 != v7 );
        v4 = (CTravelLog *)this;
      }
    }
    if ( (a3 & 1) != 0 && CTravelEntry::CanInvoke(v7, a2, v5) )
    {
      ++v6;
      v5 = v5 && *(_DWORD *)(*((_DWORD *)v4 + 5) + 20) == 2;
    }
    if ( (a3 & 0x20) != 0 )
    {
      for ( i = *(struct IUnknown **)(*((_DWORD *)v4 + 5) + 72); i; i = (struct IUnknown *)i[18].__vftable )
      {
        if ( CTravelEntry::CanInvoke(i, a2, v5) )
        {
          ++v6;
          v5 = v5 && i[5].__vftable == (IUnknown_vtbl *)2;
        }
      }
    }
    *a4 = v6;
  }
  else
  {
    *a4 = 0;
  }
  return 0;
}
