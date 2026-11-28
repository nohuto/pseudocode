/*
 * XREFs of _SHTranslateSIDToName@8 @ 0x69CEC293
 * Callers:
 *     ?SHIsCurrentAccountDomainUser@@YG_NXZ @ 0x69AD7EC3 (-SHIsCurrentAccountDomainUser@@YG_NXZ.c)
 *     ?SHIsAccountGuest@@YGHPBG@Z @ 0x69CAF20F (-SHIsAccountGuest@@YGHPBG@Z.c)
 * Callees:
 *     ?StringCbCopyNW@@YGJPAGIPBGI@Z @ 0x69AD8064 (-StringCbCopyNW@@YGJPAGIPBGI@Z.c)
 *     ?StringCbCatNW@@YGJPAGIPBGI@Z @ 0x69CEBE5B (-StringCbCatNW@@YGJPAGIPBGI@Z.c)
 *     ?StringCbCatW@@YGJPAGIPBG@Z @ 0x69CEBEA6 (-StringCbCatW@@YGJPAGIPBG@Z.c)
 */

int __fastcall SHTranslateSIDToName(void *a1, _DWORD *a2)
{
  int v2; // esi
  NTSTATUS v3; // eax
  NTSTATUS v4; // eax
  LONG DomainIndex; // eax
  int v6; // ebx
  _WORD *v7; // edi
  LONG v8; // eax
  unsigned __int16 *v9; // ecx
  SIZE_T v11; // [esp-4h] [ebp-3Ch]
  const unsigned __int16 *v12; // [esp+0h] [ebp-38h]
  unsigned int v13; // [esp+0h] [ebp-38h]
  unsigned int v14; // [esp+4h] [ebp-34h]
  const unsigned __int16 *v15; // [esp+4h] [ebp-34h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [esp+Ch] [ebp-2Ch] BYREF
  _DWORD *v17; // [esp+24h] [ebp-14h]
  PSID Sids; // [esp+28h] [ebp-10h] BYREF
  PVOID PolicyHandle; // [esp+2Ch] [ebp-Ch] BYREF
  PLSA_REFERENCED_DOMAIN_LIST ReferencedDomains; // [esp+30h] [ebp-8h] BYREF
  PLSA_TRANSLATED_NAME Names; // [esp+34h] [ebp-4h] BYREF

  Sids = a1;
  v17 = a2;
  v2 = -2147024809;
  *a2 = 0;
  if ( a1 )
  {
    PolicyHandle = 0;
    memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
    v3 = LsaOpenPolicy(0, &ObjectAttributes, 0x800u, &PolicyHandle);
    v2 = v3 | 0x10000000;
    if ( v3 >= 0 )
    {
      ReferencedDomains = 0;
      Names = 0;
      v4 = LsaLookupSids(PolicyHandle, 1u, &Sids, &ReferencedDomains, &Names);
      v2 = v4 | 0x10000000;
      if ( v4 < 0 )
      {
LABEL_19:
        LsaFreeMemory(ReferencedDomains);
        LsaFreeMemory(Names);
        LsaClose(PolicyHandle);
        return v2;
      }
      if ( Names->Use == SidTypeInvalid || Names->Use == SidTypeUnknown )
      {
        v2 = -2147467259;
        goto LABEL_19;
      }
      DomainIndex = Names->DomainIndex;
      v6 = Names->Name.Length + 2;
      if ( DomainIndex >= 0 )
        v6 = ReferencedDomains->Domains[DomainIndex].Name.Length + Names->Name.Length + 4;
      LODWORD(v11) = v6;
      v7 = CoTaskMemAlloc(v11);
      if ( v7 )
      {
        v8 = Names->DomainIndex;
        if ( v8 < 0 )
        {
          *v7 = 0;
          goto LABEL_13;
        }
        v2 = StringCbCopyNW(
               ReferencedDomains->Domains[v8].Name.Buffer,
               ReferencedDomains->Domains[v8].Name.Length,
               v12,
               v14);
        if ( v2 >= 0 )
        {
          v2 = StringCbCatW((int)v7, v9, v13, v15);
LABEL_13:
          if ( v2 >= 0 )
          {
            v2 = StringCbCatNW((int)v7, Names->Name.Buffer, Names->Name.Length, v12, v14);
            if ( v2 >= 0 )
            {
              *v17 = v7;
              v7 = 0;
            }
          }
        }
      }
      else
      {
        v2 = -2147024882;
      }
      CoTaskMemFree(v7);
      goto LABEL_19;
    }
  }
  return v2;
}
