/*
 * XREFs of ?CopyTo@CQuickLinkInfoPriv@@QAEJPAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1036C162
 * Callers:
 *     ?GetQuickLinkAt@CQuickLinkList@@QBEJKPAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1036C3DA (-GetQuickLinkAt@CQuickLinkList@@QBEJKPAUQUICK_LINK_INFO_PRIV@@@Z.c)
 * Callees:
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?CopyStringArray@@YGJKPAPAGPAPAPAGPAK@Z @ 0x1036C0B4 (-CopyStringArray@@YGJKPAPAGPAPAPAGPAK@Z.c)
 *     ?FreeStringArray@@YGXKPAPAG@Z @ 0x1036C349 (-FreeStringArray@@YGXKPAPAG@Z.c)
 *     ?ReplaceString@@YGJPBGIPAPAG@Z @ 0x1036C892 (-ReplaceString@@YGJPBGIPAPAG@Z.c)
 */

int __thiscall CQuickLinkInfoPriv::CopyTo(CQuickLinkInfoPriv *this, struct QUICK_LINK_INFO_PRIV *a2)
{
  int v3; // esi
  char *v4; // ecx
  char *v5; // ecx
  size_t v7; // [esp-4h] [ebp-10h]
  unsigned int v8; // [esp+0h] [ebp-Ch]
  unsigned int v9; // [esp+0h] [ebp-Ch]
  unsigned int v10; // [esp+0h] [ebp-Ch]
  unsigned int v11; // [esp+0h] [ebp-Ch]
  unsigned int v12; // [esp+0h] [ebp-Ch]
  unsigned int v13; // [esp+0h] [ebp-Ch]
  unsigned int v14; // [esp+0h] [ebp-Ch]
  unsigned int v15; // [esp+0h] [ebp-Ch]
  unsigned __int16 ***v16; // [esp+0h] [ebp-Ch]
  unsigned __int16 ***v17; // [esp+0h] [ebp-Ch]
  unsigned __int16 **v18; // [esp+4h] [ebp-8h]
  unsigned __int16 **v19; // [esp+4h] [ebp-8h]
  unsigned __int16 **v20; // [esp+4h] [ebp-8h]
  unsigned __int16 **v21; // [esp+4h] [ebp-8h]
  unsigned __int16 **v22; // [esp+4h] [ebp-8h]
  unsigned __int16 **v23; // [esp+4h] [ebp-8h]
  unsigned __int16 **v24; // [esp+4h] [ebp-8h]
  unsigned __int16 **v25; // [esp+4h] [ebp-8h]
  unsigned int *v26; // [esp+4h] [ebp-8h]
  unsigned int *v27; // [esp+4h] [ebp-8h]

  LODWORD(v7) = 48;
  memset(a2, 0, v7);
  v3 = ReplaceString((const unsigned __int16 *)a2, v8, v18);
  if ( v3 >= 0 )
  {
    v3 = ReplaceString((const unsigned __int16 *)a2 + 2, v9, v19);
    if ( v3 >= 0 )
    {
      v3 = ReplaceString((const unsigned __int16 *)a2 + 10, v10, v20);
      if ( v3 >= 0 )
      {
        v3 = ReplaceString((const unsigned __int16 *)a2 + 6, v11, v21);
        if ( v3 >= 0 )
        {
          v3 = ReplaceString((const unsigned __int16 *)a2 + 4, v12, v22);
          if ( v3 >= 0 )
          {
            v3 = ReplaceString((const unsigned __int16 *)a2 + 8, v13, v23);
            if ( v3 >= 0 )
            {
              v3 = ReplaceString((const unsigned __int16 *)a2 + 12, v14, v24);
              if ( v3 >= 0 )
              {
                FreeStringArray(v15, v25);
                v4 = (char *)*((_DWORD *)this + 8);
                if ( v4 )
                  v3 = CopyStringArray(
                         *((_DWORD *)this + 10),
                         v4,
                         (void **)a2 + 9,
                         (unsigned __int16 **)a2 + 7,
                         v16,
                         v26);
                if ( v3 >= 0 )
                {
                  FreeStringArray((unsigned int)v16, (unsigned __int16 **)v26);
                  v5 = (char *)*((_DWORD *)this + 9);
                  if ( v5 )
                    v3 = CopyStringArray(
                           *((_DWORD *)this + 11),
                           v5,
                           (void **)a2 + 10,
                           (unsigned __int16 **)a2 + 8,
                           v17,
                           v27);
                  if ( v3 >= 0 )
                    *((_DWORD *)a2 + 11) = *((_DWORD *)this + 12);
                }
              }
            }
          }
        }
      }
    }
  }
  return v3;
}
