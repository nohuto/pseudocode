/*
 * XREFs of ?_AppxUriToResourceUri@@YGJPAUIUri@@PBGPAPAG@Z @ 0x103E8E33
 * Callers:
 *     ?_ValidateAndConvertMsAppxUri@@YGJPBG0PAPAG@Z @ 0x103E93C8 (-_ValidateAndConvertMsAppxUri@@YGJPBG0PAPAG@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x100B4D41 (--$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     _CoTaskMemFree@4 @ 0x10126CBA (_CoTaskMemFree@4.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 */

int __userpurge _AppxUriToResourceUri@<eax>(
        int a1@<edx>,
        _DWORD **a2@<ecx>,
        struct IUri *a3,
        const unsigned __int16 *a4,
        unsigned __int16 **a5)
{
  int v6; // edi
  unsigned int v7; // esi
  int v9; // [esp+Ch] [ebp-18h] BYREF
  int v10; // [esp+10h] [ebp-14h] BYREF
  int v11; // [esp+14h] [ebp-10h] BYREF
  int v12; // [esp+18h] [ebp-Ch] BYREF
  LPVOID pv; // [esp+1Ch] [ebp-8h] BYREF
  int v14; // [esp+20h] [ebp-4h] BYREF

  a3->__vftable = 0;
  v6 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a2)(
         **a2,
         a2,
         &_GUID_e982ce48_0b96_440c_bc37_0c869b27a29e,
         &v11);
  if ( v6 >= 0 )
  {
    v6 = (*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, int *))(*(_DWORD *)v11 + 16))(
           *(_DWORD *)(*(_DWORD *)v11 + 16),
           v11,
           0,
           0,
           &v14);
    if ( v6 >= 0 )
    {
      v6 = (*(int (__thiscall **)(_DWORD, int, const wchar_t *))(*(_DWORD *)v14 + 88))(
             *(_DWORD *)(*(_DWORD *)v14 + 88),
             v14,
             L"ms-resource");
      if ( v6 >= 0 )
      {
        v6 = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v14 + 68))(*(_DWORD *)(*(_DWORD *)v14 + 68), v14, a1);
        if ( v6 < 0 )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
            WPP_SF_d(
              17,
              (int)&WPP_91dc976c038631aac4d6c5632ffa1fa1_Traceguids,
              *((_DWORD *)WPP_GLOBAL_Control + 4),
              *((_DWORD *)WPP_GLOBAL_Control + 5),
              v6);
        }
        else
        {
          v6 = (*(int (__thiscall **)(_DWORD, int, int *, int *))(*(_DWORD *)v14 + 44))(
                 *(_DWORD *)(*(_DWORD *)v14 + 44),
                 v14,
                 &v10,
                 &v9);
          if ( v6 < 0 )
          {
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
              WPP_SF_d(
                16,
                (int)&WPP_91dc976c038631aac4d6c5632ffa1fa1_Traceguids,
                *((_DWORD *)WPP_GLOBAL_Control + 4),
                *((_DWORD *)WPP_GLOBAL_Control + 5),
                v6);
          }
          else
          {
            v7 = v10 + 6;
            v6 = _AllocArray<unsigned short,CTCoAllocPolicy>(v10 + 6, &pv);
            if ( v6 >= 0 )
            {
              v6 = StringCchPrintfW((unsigned __int16 *)pv, v7, L"%s%s", L"Files", v9);
              if ( v6 >= 0 )
              {
                v6 = (*(int (__thiscall **)(_DWORD, int, LPVOID))(*(_DWORD *)v14 + 76))(
                       *(_DWORD *)(*(_DWORD *)v14 + 76),
                       v14,
                       pv);
                if ( v6 >= 0 )
                {
                  v6 = (*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, int *))(*(_DWORD *)v14 + 12))(
                         *(_DWORD *)(*(_DWORD *)v14 + 12),
                         v14,
                         0,
                         0,
                         &v12);
                  if ( v6 < 0 )
                  {
                    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
                      WPP_SF_d(
                        15,
                        (int)&WPP_91dc976c038631aac4d6c5632ffa1fa1_Traceguids,
                        *((_DWORD *)WPP_GLOBAL_Control + 4),
                        *((_DWORD *)WPP_GLOBAL_Control + 5),
                        v6);
                  }
                  else
                  {
                    v6 = (*(int (__thiscall **)(_DWORD, int, struct IUri *))(*(_DWORD *)v12 + 28))(
                           *(_DWORD *)(*(_DWORD *)v12 + 28),
                           v12,
                           a3);
                    if ( v6 < 0
                      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
                    {
                      WPP_SF_d(
                        14,
                        (int)&WPP_91dc976c038631aac4d6c5632ffa1fa1_Traceguids,
                        *((_DWORD *)WPP_GLOBAL_Control + 4),
                        *((_DWORD *)WPP_GLOBAL_Control + 5),
                        v6);
                    }
                    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
                  }
                }
              }
              CoTaskMemFree(pv);
            }
          }
        }
      }
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
    }
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
  }
  return v6;
}
