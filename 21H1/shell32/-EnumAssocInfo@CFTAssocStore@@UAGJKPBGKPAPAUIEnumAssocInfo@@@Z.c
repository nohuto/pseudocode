/*
 * XREFs of ?EnumAssocInfo@CFTAssocStore@@UAGJKPBGKPAPAUIEnumAssocInfo@@@Z @ 0x69C0DA80
 * Callers:
 *     ?_GetProgIDDocIcon@CFTAssocInfo@@IAEJHPAH@Z @ 0x69C5FE8D (-_GetProgIDDocIcon@CFTAssocInfo@@IAEJHPAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __stdcall CFTAssocStore::EnumAssocInfo(
        CFTAssocStore *this,
        unsigned int a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        struct IEnumAssocInfo **a5)
{
  _DWORD *v5; // eax
  struct IEnumAssocInfo *v6; // edi
  size_t v8; // [esp-4h] [ebp-14h]

  v5 = operator new(0x220u);
  v6 = (struct IEnumAssocInfo *)v5;
  if ( v5 )
  {
    *v5 = &CFTEnumAssocInfo::`vftable';
    LODWORD(v8) = 520;
    v5[1] = 1;
    v5[2] = 0;
    memset(v5 + 3, 0, v8);
    *((_DWORD *)v6 + 133) = 0;
    *((_DWORD *)v6 + 134) = 0;
    *((_DWORD *)v6 + 135) = 0;
  }
  else
  {
    v6 = 0;
  }
  *a5 = v6;
  if ( v6 )
  {
    (*(void (__thiscall **)(_DWORD, struct IEnumAssocInfo *, unsigned int, const unsigned __int16 *, unsigned int))(*(_DWORD *)v6 + 12))(
      *(_DWORD *)(*(_DWORD *)v6 + 12),
      v6,
      a2,
      a3,
      a4);
    v6 = *a5;
  }
  return v6 != 0 ? 0 : -2147024882;
}
