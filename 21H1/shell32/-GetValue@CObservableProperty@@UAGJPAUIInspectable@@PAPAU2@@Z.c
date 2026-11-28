/*
 * XREFs of ?GetValue@CObservableProperty@@UAGJPAUIInspectable@@PAPAU2@@Z @ 0x69BC99C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$As@UIRandomAccessStream@Streams@Storage@Windows@@@?$ComPtr@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIRandomAccessStream@Streams@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x69BC52F0 (--$As@UIRandomAccessStream@Streams@Storage@Windows@@@-$ComPtr@UIRandomAccessStreamWithContentTyp.c)
 *     ?_SetIsStream@CObservableProperty@@AAEXXZ @ 0x69BCE4DE (-_SetIsStream@CObservableProperty@@AAEXXZ.c)
 */

int __stdcall CObservableProperty::GetValue(
        CObservableProperty *this,
        struct IInspectable *a2,
        struct IInspectable **a3)
{
  struct IInspectable **v3; // edi
  int (__thiscall *v4)(_DWORD, _DWORD, unsigned int *); // ecx
  int v5; // esi
  int *v6; // ecx
  int v7; // esi
  int (__thiscall *v8)(_DWORD, int, _DWORD, char *); // edi
  void *v9; // esi
  int (__thiscall *v10)(_DWORD, void *, void **); // edi
  unsigned int v12; // [esp+14h] [ebp-1Ch] BYREF
  void *v13; // [esp+18h] [ebp-18h] BYREF
  void *v14[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v15; // [esp+2Ch] [ebp-4h]

  v3 = a3;
  *a3 = 0;
  v4 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 7) + 28);
  v5 = v4(v4, *((_DWORD *)this + 7), &v12);
  if ( v5 >= 0 )
  {
    v6 = (int *)((char *)this + 24);
    if ( v12 != *((_DWORD *)this + 9) || !*v6 )
    {
      v7 = *((_DWORD *)this + 7);
      *((_DWORD *)this + 9) = v12;
      v8 = *(int (__thiscall **)(_DWORD, int, _DWORD, char *))(*(_DWORD *)v7 + 24);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v6);
      v5 = v8(v8, v7, *((_DWORD *)this + 5), (char *)this + 24);
      if ( v5 < 0 )
        return v5;
      CObservableProperty::_SetIsStream(this);
      v3 = a3;
    }
    if ( *((_BYTE *)this + 32) && *((_DWORD *)this + 6) )
    {
      v13 = 0;
      v15 = 0;
      v5 = Microsoft::WRL::ComPtr<Windows::Storage::Streams::IRandomAccessStreamWithContentType>::As<Windows::Storage::Streams::IRandomAccessStream>(
             (_DWORD ***)this + 6,
             (int *)&v13);
      if ( v5 >= 0 )
      {
        v14[0] = 0;
        LOBYTE(v15) = 1;
        v9 = v13;
        v10 = *(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v13 + 48);
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v14);
        v5 = v10(v10, v9, v14);
        if ( v5 >= 0 )
          v5 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, struct IInspectable **))v14[0])(
                 **(_DWORD **)v14[0],
                 v14[0],
                 &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                 a3);
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v14);
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v13);
    }
    else
    {
      Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef((int *)this + 6);
      v5 = 0;
      *v3 = (struct IInspectable *)*((_DWORD *)this + 6);
    }
  }
  return v5;
}
