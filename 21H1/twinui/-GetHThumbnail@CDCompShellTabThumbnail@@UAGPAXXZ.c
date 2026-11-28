/*
 * XREFs of ?GetHThumbnail@CDCompShellTabThumbnail@@UAGPAXXZ @ 0x1022D0D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CDCompShellTabThumbnail::GetHThumbnail(CDCompShellTabThumbnail *this)
{
  int v1; // edi
  int v2; // ecx
  int v4; // [esp+4h] [ebp-8h] BYREF

  v1 = 0;
  v2 = *((_DWORD *)this + 8);
  if ( v2
    && (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v2 + 24))(*(_DWORD *)(*(_DWORD *)v2 + 24), v2, &v4) >= 0 )
  {
    return v4;
  }
  return v1;
}
