/*
 * XREFs of ?Invoke@CSharePointView@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x69C1D020
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_OnClickEvent@CSharePointView@@AAEJHPAUtagVARIANT@@@Z @ 0x69C1E4A3 (-_OnClickEvent@CSharePointView@@AAEJHPAUtagVARIANT@@@Z.c)
 *     ?_OnDocumentComplete@CSharePointView@@AAEHXZ @ 0x69C1E57B (-_OnDocumentComplete@CSharePointView@@AAEHXZ.c)
 *     ?_OnFocusChange@CSharePointView@@AAEJH@Z @ 0x69C1E5F0 (-_OnFocusChange@CSharePointView@@AAEJH@Z.c)
 *     ?_OnKeyEvent@CSharePointView@@AAEJPAUtagVARIANT@@@Z @ 0x69C1E66C (-_OnKeyEvent@CSharePointView@@AAEJPAUtagVARIANT@@@Z.c)
 *     ?_ShowProgress@CSharePointView@@AAEXH@Z @ 0x69C1EE79 (-_ShowProgress@CSharePointView@@AAEXH@Z.c)
 *     ?_SyncDocEvents@CSharePointView@@AAEXH@Z @ 0x69C1EF3D (-_SyncDocEvents@CSharePointView@@AAEXH@Z.c)
 */

int __stdcall CSharePointView::Invoke(
        CSharePointView *this,
        int a2,
        const struct _GUID *a3,
        unsigned int a4,
        unsigned __int16 a5,
        struct tagDISPPARAMS *a6,
        struct tagVARIANT *a7,
        struct tagEXCEPINFO *a8,
        unsigned int *a9)
{
  int v9; // eax
  HWND v10; // ecx
  VARIANTARG *rgvarg; // edi
  LONG lVal; // eax
  OLECHAR *v13; // esi
  VARIANTARG *v15; // [esp+14h] [ebp-38h]
  void *v16; // [esp+18h] [ebp-34h] BYREF
  __int16 v17; // [esp+1Ch] [ebp-30h] BYREF
  int v18; // [esp+1Eh] [ebp-2Eh]
  int v19; // [esp+22h] [ebp-2Ah]
  int v20; // [esp+26h] [ebp-26h]
  __int16 v21; // [esp+2Ah] [ebp-22h]
  _BYTE v22[28]; // [esp+2Ch] [ebp-20h] BYREF
  int v23; // [esp+48h] [ebp-4h]

  if ( a7 )
  {
    *(_QWORD *)&a7->vt = 0LL;
    a7->llVal = 0LL;
  }
  if ( a2 > -600 )
  {
    switch ( a2 )
    {
      case 250:
        if ( !*((_DWORD *)this + 439) && a6->cArgs == 7 )
        {
          rgvarg = a6->rgvarg;
          v15 = a6->rgvarg;
          if ( a6->rgvarg[6].vt == 9
            && (**(int (__thiscall ***)(_DWORD, LONG, GUID *, void **))rgvarg[6].lVal)(
                 **(_DWORD **)rgvarg[6].lVal,
                 rgvarg[6].lVal,
                 &_GUID_d30c1661_cdaf_11d0_8a3e_00c04fc9e26e,
                 &v16) >= 0 )
          {
            if ( rgvarg[5].vt == 16396 )
            {
              lVal = rgvarg[5].lVal;
              if ( *(_WORD *)lVal == 8 )
              {
                v13 = SysAllocString(*(const OLECHAR **)(lVal + 8));
                v23 = 0;
                if ( v13 )
                {
                  memset(v22, 0, 16);
                  v17 = 3;
                  v18 = 0;
                  v19 = 0x10000;
                  v20 = 0;
                  v21 = 0;
                  (*(void (__thiscall **)(_DWORD, void *, OLECHAR *, __int16 *, _BYTE *, _BYTE *, _BYTE *))(*(_DWORD *)v16 + 44))(
                    *(_DWORD *)(*(_DWORD *)v16 + 44),
                    v16,
                    v13,
                    &v17,
                    v22,
                    v22,
                    v22);
                  rgvarg = v15;
                }
                v23 = -1;
                SysFreeString(v13);
              }
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
          }
          if ( rgvarg->vt == 16395 )
            *rgvarg->bstrVal = -1;
          *((_DWORD *)this + 439) = 0;
        }
        break;
      case 259:
        CSharePointView::_ShowProgress((CSharePointView *)((char *)this - 4), 0);
        v9 = CSharePointView::_OnDocumentComplete((CSharePointView *)((char *)this - 4));
        v10 = (HWND)*((_DWORD *)this + 433);
        if ( v9 )
        {
          ShowWindow(v10, 5);
          CSharePointView::_SyncDocEvents((struct _GUID *)((char *)this - 4), 1);
        }
        else
        {
          ShowWindow(v10, 0);
        }
        *((_DWORD *)this + 439) = 0;
        break;
      case 1023:
        a7->vt = 11;
        a7->iVal = 0;
        break;
    }
  }
  else
  {
    switch ( a2 )
    {
      case -600:
        CSharePointView::_OnClickEvent((struct _GUID *)((char *)this - 4), 0, a7);
        break;
      case -2147418112:
        CSharePointView::_OnFocusChange((CSharePointView *)((char *)this - 4), 0);
        break;
      case -2147418111:
        CSharePointView::_OnFocusChange((CSharePointView *)((char *)this - 4), 1);
        break;
      case -602:
        CSharePointView::_OnKeyEvent((CSharePointView *)((char *)this - 4), a7);
        break;
      case -601:
        CSharePointView::_OnClickEvent((struct _GUID *)((char *)this - 4), 1, a7);
        break;
    }
  }
  return 0;
}
