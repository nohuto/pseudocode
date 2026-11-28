/*
 * XREFs of ?DownloadStateChange@CAutoPlayHandlerChooser@@SGXPAUHDEVQUERY__@@PAXPBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x101CB060
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

void __userpurge CAutoPlayHandlerChooser::DownloadStateChange(
        const struct _GUID *a1@<esi>,
        struct HDEVQUERY__ *a2,
        HWND *a3,
        const struct _DEV_QUERY_RESULT_ACTION_DATA *a4)
{
  _DWORD *v4; // esi
  _DWORD *v5; // eax
  LPARAM _FFFFFFFCa; // [esp-4h] [ebp-4h]
  const struct _GUID *savedregs; // [esp+0h] [ebp+0h]

  if ( *(_DWORD *)a4 == 2 && *((_DWORD *)a4 + 3) == 1 )
  {
    v4 = (_DWORD *)*((_DWORD *)a4 + 4);
    if ( v4[4] == 12 )
    {
      if ( IsEqualGUID(a1, savedregs) )
      {
        v5 = (_DWORD *)v4[9];
        if ( v5 )
        {
          if ( v4[7] == 7 && *v5 == 1 )
            PostMessageW(a3[43], 0x408u, 0LL, _FFFFFFFCa);
        }
      }
    }
  }
}
