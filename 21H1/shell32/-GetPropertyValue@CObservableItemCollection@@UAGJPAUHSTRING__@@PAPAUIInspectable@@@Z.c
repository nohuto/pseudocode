/*
 * XREFs of ?GetPropertyValue@CObservableItemCollection@@UAGJPAUHSTRING__@@PAPAUIInspectable@@@Z @ 0x69BC9610
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x69A3778D (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?GetPropertyNamespace@@YG?AW4PropertyNamespace@@PAUHSTRING__@@@Z @ 0x69BC94F8 (-GetPropertyNamespace@@YG-AW4PropertyNamespace@@PAUHSTRING__@@@Z.c)
 *     ?_GetSnapshotSize@CObservableItemCollection@@AAEJPAI@Z @ 0x69BCD484 (-_GetSnapshotSize@CObservableItemCollection@@AAEJPAI@Z.c)
 */

int __stdcall CObservableItemCollection::GetPropertyValue(
        CObservableItemCollection *this,
        HSTRING string,
        struct IInspectable **a3)
{
  int SnapshotSize; // esi
  const WCHAR *StringRawBuffer; // eax
  int v5; // esi
  int v6; // eax
  const WCHAR *v7; // eax
  int v8; // esi
  int v9; // ecx
  const WCHAR *v10; // eax
  int v11; // ecx
  int v12; // esi
  int v13; // eax
  HSTRING_HEADER hstringHeader; // [esp+10h] [ebp-40h] BYREF
  int v16; // [esp+24h] [ebp-2Ch]
  unsigned int v17; // [esp+28h] [ebp-28h] BYREF
  struct IInspectable **v18; // [esp+2Ch] [ebp-24h]
  _BYTE v19[4]; // [esp+30h] [ebp-20h] BYREF
  _BYTE v20[4]; // [esp+34h] [ebp-1Ch] BYREF
  unsigned int v21; // [esp+38h] [ebp-18h] BYREF
  void *v22[4]; // [esp+3Ch] [ebp-14h] BYREF
  int v23; // [esp+4Ch] [ebp-4h]

  SnapshotSize = -2147024809;
  v18 = a3;
  *a3 = 0;
  if ( GetPropertyNamespace(string) != 2 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"System_ItemCount", -1, 1) == 2 )
    {
      SnapshotSize = CObservableItemCollection::_GetSnapshotSize((CObservableItemCollection *)((char *)this - 20), &v17);
      if ( SnapshotSize >= 0 )
      {
        v22[0] = 0;
        v23 = 0;
        v16 = 0;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.Foundation.PropertyValue",
          0x21u,
          0x20u);
        v5 = v16;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v22);
        SnapshotSize = RoGetActivationFactory(v5, &_GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858, v22);
        if ( SnapshotSize >= 0 )
        {
          v6 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, struct IInspectable **))(*(_DWORD *)v22[0] + 44))(
                 *(_DWORD *)(*(_DWORD *)v22[0] + 44),
                 v22[0],
                 v17,
                 v18);
LABEL_9:
          SnapshotSize = v6;
          goto LABEL_10;
        }
        goto LABEL_10;
      }
    }
    else
    {
      v7 = WindowsGetStringRawBuffer(string, 0);
      if ( CompareStringOrdinal(v7, -1, L"System_IsLoadingCount", -1, 1) == 2 )
      {
        v22[0] = 0;
        v23 = 1;
        v16 = 0;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.Foundation.PropertyValue",
          0x21u,
          0x20u);
        v8 = v16;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v22);
        SnapshotSize = RoGetActivationFactory(v8, &_GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858, v22);
        if ( SnapshotSize >= 0 )
        {
          v9 = *(_DWORD *)v22[0];
          LOBYTE(v9) = *((_BYTE *)this + 164);
          v6 = (*(int (__thiscall **)(_DWORD, void *, int, struct IInspectable **))(*(_DWORD *)v22[0] + 68))(
                 *(_DWORD *)(*(_DWORD *)v22[0] + 68),
                 v22[0],
                 v9,
                 v18);
          goto LABEL_9;
        }
LABEL_10:
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v22);
        return SnapshotSize;
      }
      v10 = WindowsGetStringRawBuffer(string, 0);
      if ( CompareStringOrdinal(v10, -1, L"System_LiveItemCount", -1, 1) == 2 )
      {
        v11 = *((_DWORD *)this + 18);
        if ( v11 )
        {
          SnapshotSize = (*(int (__thiscall **)(_DWORD, int, _DWORD, int, unsigned int *, _BYTE *, _BYTE *))(*(_DWORD *)v11 + 16))(
                           *(_DWORD *)(*(_DWORD *)v11 + 16),
                           v11,
                           0,
                           1,
                           &v21,
                           v19,
                           v20);
          if ( SnapshotSize >= 0 )
          {
            v22[0] = 0;
            v23 = 2;
            v16 = 0;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(
              &hstringHeader,
              L"Windows.Foundation.PropertyValue",
              0x21u,
              0x20u);
            v12 = v16;
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v22);
            SnapshotSize = RoGetActivationFactory(v12, &_GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858, v22);
            if ( SnapshotSize >= 0 )
              SnapshotSize = (*(int (__thiscall **)(_DWORD, void *, unsigned int, struct IInspectable **))(*(_DWORD *)v22[0] + 44))(
                               *(_DWORD *)(*(_DWORD *)v22[0] + 44),
                               v22[0],
                               v21,
                               v18);
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v22);
            if ( SnapshotSize >= 0 )
            {
              v13 = *((_DWORD *)this + 19);
              if ( v13 )
                *(_BYTE *)(v13 + 62) = 1;
            }
          }
        }
        else
        {
          return 0;
        }
      }
      else
      {
        RoOriginateErrorW(-2147024809, 8, L"hstrName");
      }
    }
  }
  return SnapshotSize;
}
