/*
 * XREFs of _SHCreateDefaultPropertiesOp@8 @ 0x69AB5480
 * Callers:
 *     _SHSetDefaultProperties@16 @ 0x69AB5560 (_SHSetDefaultProperties@16.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHAddDefaultProperties@8 @ 0x69AB5380 (_SHAddDefaultProperties@8.c)
 */

HRESULT __stdcall SHCreateDefaultPropertiesOp(IShellItem *psi, IFileOperation **ppFileOp)
{
  int Instance; // esi
  IUnknown *punk; // [esp+Ch] [ebp-Ch] BYREF
  void *ppv; // [esp+10h] [ebp-8h] BYREF

  *ppFileOp = 0;
  ppv = 0;
  Instance = PSCreatePropertyChangeArray(0, 0, 0, 0, &_GUID_380f5cad_1b5e_42f2_805d_637fd392d31e, &ppv);
  if ( Instance >= 0 )
  {
    Instance = SHAddDefaultProperties(psi, (unsigned int)ppv, (unsigned int)psi);
    if ( Instance >= 0 )
    {
      punk = 0;
      Instance = CoCreateInstance(
                   &CLSID_FileOperation,
                   0,
                   3u,
                   &_GUID_947aab5f_0a5c_4c13_b4d6_4bf7836fc9f8,
                   (LPVOID *)&punk);
      if ( Instance >= 0 )
      {
        Instance = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, void *))punk->__vftable[2].Release)(
                     punk->__vftable[2].Release,
                     punk,
                     ppv);
        if ( Instance >= 0 )
        {
          Instance = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, IShellItem *))punk->__vftable[3].Release)(
                       punk->__vftable[3].Release,
                       punk,
                       psi);
          if ( Instance >= 0 )
            IUnknown_Set((IUnknown **)ppFileOp, punk);
        }
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&punk);
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
  return Instance;
}
