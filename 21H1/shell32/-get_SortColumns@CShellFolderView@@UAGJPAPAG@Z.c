/*
 * XREFs of ?get_SortColumns@CShellFolderView@@UAGJPAPAG@Z @ 0x69CC6BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x699060AC (--$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?SHSysAllocString@@YGJPBGPAPAG@Z @ 0x699672CE (-SHSysAllocString@@YGJPBGPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CheckState@CShellFolderView@@AAEJXZ @ 0x69CC65FB (-_CheckState@CShellFolderView@@AAEJXZ.c)
 */

int __userpurge CShellFolderView::get_SortColumns@<eax>(
        void **a1@<ebx>,
        unsigned int a2@<edi>,
        int a3@<esi>,
        CShellFolderView *this,
        unsigned __int16 **a5)
{
  signed int v6; // ebx
  int v7; // ecx
  int v8; // edi
  int v9; // ecx
  unsigned int v10; // esi
  int v11; // edx
  OLECHAR *v12; // esi
  PROPERTYKEY *v13; // eax
  WCHAR *v14; // edi
  signed int v15; // esi
  int v16; // eax
  unsigned int v18; // [esp-8h] [ebp-38h]
  void *v19; // [esp-8h] [ebp-38h]
  const unsigned __int16 *v21; // [esp-4h] [ebp-34h]
  LPVOID v22; // [esp+4h] [ebp-2Ch]
  unsigned int v23; // [esp+8h] [ebp-28h]
  unsigned __int16 *v24; // [esp+Ch] [ebp-24h]
  PROPERTYKEY *v25; // [esp+10h] [ebp-20h]
  PROPERTYKEY *propkey; // [esp+14h] [ebp-1Ch] BYREF
  LPCWSTR lpString; // [esp+18h] [ebp-18h] BYREF
  LPVOID pv; // [esp+1Ch] [ebp-14h] BYREF
  void *v29; // [esp+20h] [ebp-10h] BYREF
  void *ppv; // [esp+24h] [ebp-Ch] BYREF
  unsigned int v31; // [esp+28h] [ebp-8h] BYREF

  if ( !a5 )
    return -2147467261;
  v6 = 0;
  *a5 = 0;
  v8 = CShellFolderView::_CheckState(this);
  if ( v8 >= 0 )
  {
    v8 = (***(int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))(v7 + 60))(
           ***(_DWORD ***)(v7 + 60),
           *(_DWORD *)(v7 + 60),
           &_GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
           &v29);
    if ( v8 >= 0 )
    {
      v8 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int))(*(_DWORD *)v29 + 104))(
             *(_DWORD *)(*(_DWORD *)v29 + 104),
             v29,
             &v31,
             a3);
      if ( v8 >= 0 )
      {
        propkey = 0;
        v8 = ULongLongToULong(24LL * v31, (unsigned int *)&ppv);
        if ( v8 >= 0 )
        {
          v8 = CTLocalAllocPolicy::Alloc(64, ppv, &propkey, a2, a1);
          if ( v8 >= 0 )
          {
            v8 = (*(int (__thiscall **)(_DWORD, void *, PROPERTYKEY *, unsigned int))(*(_DWORD *)v29 + 112))(
                   *(_DWORD *)(*(_DWORD *)v29 + 112),
                   v29,
                   propkey,
                   v31);
            if ( v8 >= 0 )
            {
              v10 = 260 * v31;
              v23 = 260 * v31;
              v8 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v9, 64, 260 * v31, &lpString);
              if ( v8 >= 0 )
              {
                v11 = v10;
                v12 = (OLECHAR *)lpString;
                StringCchCopyW(v11, (char *)lpString, L"prop:", v18, v21);
                if ( (int)v31 <= 0 )
                {
LABEL_21:
                  if ( v8 >= 0 )
                    v8 = SHSysAllocString(v12, a5);
                }
                else
                {
                  v13 = propkey;
                  v25 = propkey;
                  while ( v8 >= 0 )
                  {
                    v8 = PSGetPropertyDescription(v13, &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
                    if ( v8 >= 0 )
                    {
                      v8 = (*(int (__thiscall **)(_DWORD, void *, LPVOID *, void *))(*(_DWORD *)ppv + 16))(
                             *(_DWORD *)(*(_DWORD *)ppv + 16),
                             ppv,
                             &pv,
                             v19);
                      if ( v8 >= 0 )
                      {
                        v22 = pv;
                        v24 = L"-%s;";
                        if ( v25[1].fmtid.Data1 != -1 )
                          v24 = L"%s;";
                        v14 = (WCHAR *)lpString;
                        v15 = v23 - lstrlenW(lpString);
                        v16 = lstrlenW(v14);
                        v8 = StringCchPrintfW((va_list)v14, &v14[v16], v15, v24, v22);
                        CoTaskMemFree(pv);
                      }
                      v19 = ppv;
                      (*(void (__thiscall **)(_DWORD))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8));
                    }
                    ++v6;
                    v13 = (PROPERTYKEY *)((char *)v25 + 24);
                    v25 = (PROPERTYKEY *)((char *)v25 + 24);
                    if ( v6 >= (int)v31 )
                    {
                      v12 = (OLECHAR *)lpString;
                      goto LABEL_21;
                    }
                  }
                  v12 = (OLECHAR *)lpString;
                }
                LocalFree(v12);
              }
            }
            LocalFree(propkey);
          }
        }
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v29 + 8))(*(_DWORD *)(*(_DWORD *)v29 + 8), v29);
    }
  }
  return v8;
}
