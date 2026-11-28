/*
 * XREFs of ?GetInfoTip@CFolderInfoTip@@UAGJKPAPAG@Z @ 0x69BA88F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_Init@CFolderInfoTip@@AAEXXZ @ 0x69BA91E4 (-_Init@CFolderInfoTip@@AAEXXZ.c)
 *     ?_WalkNameSpace@CFolderInfoTip@@AAEJPAGK@Z @ 0x69BA920F (-_WalkNameSpace@CFolderInfoTip@@AAEJPAGK@Z.c)
 */

int __stdcall CFolderInfoTip::GetInfoTip(CFolderInfoTip *this, unsigned int a2, unsigned __int16 **a3)
{
  int v3; // edi
  unsigned int v4; // ecx
  int v5; // ecx
  unsigned int v6; // kr00_4
  char *v7; // ecx
  int v8; // edx
  __int16 v9; // ax
  int v10; // esi
  unsigned __int16 *v11; // eax
  SIZE_T v13; // [esp-4h] [ebp-818h]
  unsigned int v14; // [esp+0h] [ebp-814h]
  unsigned int v15; // [esp+0h] [ebp-814h]
  const unsigned __int16 *v16; // [esp+4h] [ebp-810h]
  const unsigned __int16 *v17; // [esp+4h] [ebp-810h]
  LPVOID pv; // [esp+Ch] [ebp-808h] BYREF
  WCHAR psz[1024]; // [esp+10h] [ebp-804h] BYREF

  v3 = 0;
  *a3 = 0;
  if ( *((_DWORD *)this + 7) )
  {
    CFolderInfoTip::_Init(this);
    psz[0] = 0;
    if ( (a2 & 8) != 0
      && SHRegGetBoolValueFromHKCUHKLM(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           L"FolderContentsInfoTip",
           1) )
    {
      CFolderInfoTip::_WalkNameSpace(this, psz, v4);
    }
    v5 = *((_DWORD *)this + 6);
    if ( v5 )
    {
      if ( psz[0] )
      {
        pv = 0;
        (*(void (__thiscall **)(_DWORD, int, unsigned int, LPVOID *))(*(_DWORD *)v5 + 12))(
          *(_DWORD *)(*(_DWORD *)v5 + 12),
          v5,
          a2,
          &pv);
        v6 = wcslen(psz);
        v7 = (char *)pv;
        v8 = v6;
        if ( pv )
        {
          do
          {
            v9 = *(_WORD *)v7;
            v7 += 2;
          }
          while ( v9 );
          v8 = ((v7 - ((_BYTE *)pv + 2)) >> 1) + v6 + 1;
        }
        v10 = v8 + 1;
        LODWORD(v13) = 2 * (v8 + 1);
        v11 = (unsigned __int16 *)CoTaskMemAlloc(v13);
        *a3 = v11;
        if ( v11 )
        {
          *v11 = 0;
          if ( pv && *(_WORD *)pv )
          {
            StringCchCopyW(v10, (char *)*a3, (unsigned __int16 *)pv, v14, v16);
            StringCchCatW(v10, *a3, L"\n", v15, v17);
          }
          StringCchCatW(v10, *a3, psz, v14, v16);
        }
        CoTaskMemFree(pv);
      }
      else
      {
        return (*(int (__thiscall **)(_DWORD, int, unsigned int, unsigned __int16 **))(*(_DWORD *)v5 + 12))(
                 *(_DWORD *)(*(_DWORD *)v5 + 12),
                 v5,
                 a2,
                 a3);
      }
    }
  }
  return v3;
}
