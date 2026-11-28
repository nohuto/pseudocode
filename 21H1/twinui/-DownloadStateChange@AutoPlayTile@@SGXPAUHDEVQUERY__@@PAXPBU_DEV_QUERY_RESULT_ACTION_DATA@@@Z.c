/*
 * XREFs of ?DownloadStateChange@AutoPlayTile@@SGXPAUHDEVQUERY__@@PAXPBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x101CAFC0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

void __stdcall AutoPlayTile::DownloadStateChange(
        struct HDEVQUERY__ *a1,
        char *a2,
        const struct _DEV_QUERY_RESULT_ACTION_DATA *a3)
{
  _DWORD *v3; // esi
  _DWORD *v4; // eax
  const struct _GUID *v5; // [esp+0h] [ebp-4h]
  const struct _GUID *savedregs; // [esp+4h] [ebp+0h]

  if ( *(_DWORD *)a3 == 2 && *((_DWORD *)a3 + 3) == 1 )
  {
    v3 = (_DWORD *)*((_DWORD *)a3 + 4);
    if ( v3[4] == 12 )
    {
      if ( IsEqualGUID(v5, savedregs) )
      {
        v4 = (_DWORD *)v3[9];
        if ( v4 )
        {
          if ( v3[7] == 7 )
          {
            if ( *v4 == 4 )
            {
              if ( (int)InitThread(65538) < 0 )
                return;
              DirectUI::Proxy::Invoke((DirectUI::Proxy *)(a2 + 256), 0x404u, 0);
              goto LABEL_15;
            }
            if ( (*v4 == 2 || *v4 == 3 || *v4 == 5) && (int)InitThread(65538) >= 0 )
            {
              DirectUI::Proxy::Invoke((DirectUI::Proxy *)(a2 + 256), 0x405u, 0);
LABEL_15:
              UnInitThread();
            }
          }
        }
      }
    }
  }
}
