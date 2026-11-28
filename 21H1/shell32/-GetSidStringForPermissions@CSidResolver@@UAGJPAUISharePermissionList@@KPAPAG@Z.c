/*
 * XREFs of ?GetSidStringForPermissions@CSidResolver@@UAGJPAUISharePermissionList@@KPAPAG@Z @ 0x69AD7790
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AddSidElementLength@CSidResolver@@AAEJPBGPAK@Z @ 0x69AD80A6 (-_AddSidElementLength@CSidResolver@@AAEJPBGPAK@Z.c)
 */

int __userpurge CSidResolver::GetSidStringForPermissions@<eax>(
        const unsigned __int16 *a1@<ebx>,
        unsigned int a2@<edi>,
        CSidResolver *this,
        struct ISharePermissionList *a4,
        char a5,
        unsigned __int16 **a6)
{
  int v6; // esi
  unsigned int v7; // ebx
  va_list v8; // edi
  int (__thiscall *v9)(_DWORD, struct ISharePermissionList *, unsigned int *); // ecx
  int v10; // ecx
  char *v11; // ebx
  char *v12; // edx
  unsigned int v14; // [esp-8h] [ebp-23Ch]
  const unsigned __int16 *v15; // [esp-4h] [ebp-238h]
  LPVOID v16; // [esp+14h] [ebp-220h] BYREF
  LPVOID v17; // [esp+18h] [ebp-21Ch] BYREF
  LPVOID pv; // [esp+1Ch] [ebp-218h] BYREF
  unsigned int v19; // [esp+20h] [ebp-214h] BYREF
  int v20; // [esp+24h] [ebp-210h] BYREF
  unsigned __int16 v21[260]; // [esp+28h] [ebp-20Ch] BYREF

  v6 = -2147467261;
  if ( a4 && a6 )
  {
    v15 = a1;
    v14 = a2;
    v7 = 0;
    v8 = 0;
    v9 = *(int (__thiscall **)(_DWORD, struct ISharePermissionList *, unsigned int *))(*(_DWORD *)a4 + 16);
    v16 = 0;
    v6 = v9(v9, a4, &v19);
    if ( v6 >= 0 )
    {
      v17 = 0;
      do
      {
        if ( v7 >= v19 )
          break;
        v6 = (*(int (__thiscall **)(_DWORD, struct ISharePermissionList *, unsigned int, LPVOID *, int *))(*(_DWORD *)a4 + 20))(
               *(_DWORD *)(*(_DWORD *)a4 + 20),
               a4,
               v7,
               &pv,
               &v20);
        if ( v6 >= 0 )
        {
          if ( ((a5 & 1) != 0 || v20 != 3) && v20 != -1 && v20 != 4 )
            v6 = CSidResolver::_AddSidElementLength(this, (const unsigned __int16 *)pv, (unsigned int *)&v17);
          CoTaskMemFree(pv);
        }
        ++v7;
      }
      while ( v6 >= 0 );
      v8 = 0;
      if ( v6 >= 0 && v17 )
      {
        v11 = (char *)v17 - 1;
        v6 = _AllocStringWorker<CTCoAllocPolicy>(0, (unsigned int)v17 - 1, v10, (char **)&v16);
        if ( v6 < 0 )
        {
          v8 = (va_list)v16;
        }
        else
        {
          v12 = 0;
          v8 = (va_list)v16;
          pv = 0;
          do
          {
            if ( (unsigned int)v12 >= v19 )
              break;
            v6 = (*(int (__thiscall **)(_DWORD, struct ISharePermissionList *, char *, LPVOID *, int *))(*(_DWORD *)a4 + 20))(
                   *(_DWORD *)(*(_DWORD *)a4 + 20),
                   a4,
                   v12,
                   &v17,
                   &v20);
            if ( v6 >= 0 )
            {
              if ( ((a5 & 1) != 0 || v20 != 3) && v20 != -1 && v20 != 4 )
              {
                if ( *(_WORD *)v8 )
                  v6 = StringCchCatW((int)(v11 + 1), v8, L";", v14, v15);
                if ( v6 >= 0 )
                {
                  v6 = StringCchPrintfW(v8, v21, 260, L"%s:%s", *((_DWORD *)this + 3), v17);
                  if ( v6 >= 0 )
                    v6 = StringCchCatW((int)(v11 + 1), v8, v21, v14, v15);
                }
              }
              CoTaskMemFree(v17);
            }
            v12 = (char *)pv + 1;
            pv = (char *)pv + 1;
          }
          while ( v6 >= 0 );
          if ( v6 < 0 )
          {
            CoTaskMemFree(v8);
            v8 = 0;
          }
        }
      }
    }
    *a6 = (unsigned __int16 *)v8;
  }
  return v6;
}
