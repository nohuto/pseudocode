/*
 * XREFs of ?CommitIfNotBatched@CSwitchThumbnailDeviceManager@@UAGX_N@Z @ 0x100D4240
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __stdcall CSwitchThumbnailDeviceManager::CommitIfNotBatched(CSwitchThumbnailDeviceManager *this, bool a2)
{
  CSwitchThumbnailDeviceManager *v2; // esi
  int v3; // ecx
  HTHUMBNAIL *v4; // ebx
  unsigned int v5; // edi
  int i; // esi

  v2 = this;
  if ( !*((_DWORD *)this + 19) )
  {
    v3 = *((_DWORD *)this + 3);
    if ( v3 )
    {
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 12))(*(_DWORD *)(*(_DWORD *)v3 + 12), v3);
      if ( a2 )
        (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 3) + 16))(
          *(_DWORD *)(**((_DWORD **)this + 3) + 16),
          *((_DWORD *)this + 3));
      *(GUID *)((char *)this + 92) = GUID_NULL;
      v4 = (HTHUMBNAIL *)*((_DWORD *)this + 14);
      v5 = &v4[*((_DWORD *)this + 15)] >= v4 ? (unsigned int)(4 * *((_DWORD *)this + 15)) >> 2 : 0;
      if ( v5 )
      {
        for ( i = 0; i != v5; ++i )
          DwmUnregisterThumbnail(*v4++);
        v2 = this;
      }
      if ( *((_DWORD *)v2 + 14) )
      {
        CoTaskMemFree(*((LPVOID *)v2 + 14));
        *((_DWORD *)v2 + 14) = 0;
      }
      *((_DWORD *)v2 + 15) = 0;
      *((_DWORD *)v2 + 17) = 0;
    }
  }
}
