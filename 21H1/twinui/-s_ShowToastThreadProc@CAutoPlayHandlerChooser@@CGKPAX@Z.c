/*
 * XREFs of ?s_ShowToastThreadProc@CAutoPlayHandlerChooser@@CGKPAX@Z @ 0x101CDB10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z @ 0x100ABA42 (-_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$?0$0BN@@StringReference@Internal@Windows@@QAE@AAY0BN@$$CBG@Z @ 0x101C8D66 (--$-0$0BN@@StringReference@Internal@Windows@@QAE@AAY0BN@$$CBG@Z.c)
 *     ?Release@CAutoPlayHandlerChooser@@QAEKXZ @ 0x101CBD16 (-Release@CAutoPlayHandlerChooser@@QAEKXZ.c)
 *     ?GetSystemToastPrompt@@YGJPAPAVISystemToastPrompt@@@Z @ 0x102FC8A1 (-GetSystemToastPrompt@@YGJPAPAVISystemToastPrompt@@@Z.c)
 */

DWORD __userpurge CAutoPlayHandlerChooser::s_ShowToastThreadProc@<eax>(int a1@<edi>, CAutoPlayHandlerChooser *a2)
{
  int v2; // edi
  int v3; // edi
  int v4; // edi
  const unsigned __int16 *v5; // ecx
  int v6; // edi
  HSTRING *v7; // eax
  HWND v8; // eax
  LPARAM v10; // [esp-4h] [ebp-30h]
  unsigned int wParam; // [esp+8h] [ebp-24h] BYREF
  int wParam_4; // [esp+Ch] [ebp-20h] BYREF
  HSTRING string[6]; // [esp+10h] [ebp-1Ch] BYREF

  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)a2 + 42);
  if ( GetSystemToastPrompt((struct ISystemToastPrompt **)HIDWORD(v10)) >= 0 )
  {
    wParam_4 = 0;
    LODWORD(v10) = a1;
    v2 = *((_DWORD *)a2 + 42);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&wParam_4);
    if ( (*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v2 + 24))(
           *(_DWORD *)(*(_DWORD *)v2 + 24),
           v2,
           5,
           &wParam_4) >= 0 )
    {
      v3 = *((_DWORD *)a2 + 42);
      Windows::Internal::StringReference::_ConstructorHelper(string, *((PCWSTR *)a2 + 46));
      if ( (*(int (__thiscall **)(_DWORD, int, int, int, HSTRING))(*(_DWORD *)v3 + 28))(
             *(_DWORD *)(*(_DWORD *)v3 + 28),
             v3,
             wParam_4,
             1,
             string[0]) >= 0 )
      {
        v4 = *((_DWORD *)a2 + 42);
        Windows::Internal::StringReference::_ConstructorHelper(string, *((PCWSTR *)a2 + 47));
        if ( (*(int (__thiscall **)(_DWORD, int, int, int, HSTRING))(*(_DWORD *)v4 + 28))(
               *(_DWORD *)(*(_DWORD *)v4 + 28),
               v4,
               wParam_4,
               2,
               string[0]) >= 0 )
        {
          v6 = *((_DWORD *)a2 + 42);
          *((_DWORD *)a2 + 30) = 1;
          v7 = Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[29])v5);
          if ( (*(int (__thiscall **)(_DWORD, int, int, HSTRING, unsigned int *))(*(_DWORD *)v6 + 16))(
                 *(_DWORD *)(*(_DWORD *)v6 + 16),
                 v6,
                 wParam_4,
                 *v7,
                 &wParam) >= 0 )
          {
            v8 = (HWND)*((_DWORD *)a2 + 43);
            if ( wParam )
            {
              PostMessageW(v8, 0x407u, wParam, v10);
            }
            else
            {
              SetForegroundWindow(v8);
              PostMessageW(*((HWND *)a2 + 43), 0x406u, 0LL, v10);
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&wParam_4);
  }
  CAutoPlayHandlerChooser::Release(a2);
  return 0;
}
