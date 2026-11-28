/*
 * XREFs of ?_RegUnpublishValue@@YGXABU_GUID@@PAUHKEY__@@PBGPAX@Z @ 0x69B904A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UnpublishInternal@@YGJPAUIPublicationServicesPublisher@@ABU_GUID@@PBG@Z @ 0x69B90A39 (-_UnpublishInternal@@YGJPAUIPublicationServicesPublisher@@ABU_GUID@@PBG@Z.c)
 */

void __userpurge _RegUnpublishValue(
        const struct _GUID *a1@<ebx>,
        const unsigned __int16 *a2@<edi>,
        const struct _GUID *a3,
        HKEY hkey,
        wchar_t *Str,
        void *a6)
{
  wchar_t *v6; // eax
  struct IPublicationServicesPublisher *v7; // edi

  if ( Str )
  {
    if ( *Str )
    {
      v6 = _wcschr(Str, 0x5Fu);
      if ( v6 )
      {
        v7 = (struct IPublicationServicesPublisher *)(v6 + 1);
        if ( !*((_DWORD *)a6 + 2) || CompareStringOrdinal(*((LPCWCH *)a6 + 2), -1, (LPCWCH)v7, -1, 1) == 2 )
        {
          _UnpublishInternal(v7, a1, a2);
          if ( (*(_BYTE *)a6 & 1) == 0 )
            SHDeleteValueW(hkey, 0, Str);
        }
      }
    }
  }
}
