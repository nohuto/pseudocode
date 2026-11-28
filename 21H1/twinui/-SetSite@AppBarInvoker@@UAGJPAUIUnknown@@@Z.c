/*
 * XREFs of ?SetSite@AppBarInvoker@@UAGJPAUIUnknown@@@Z @ 0x10235760
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?EdgeUiHint_CreateInstance@@YGJW4EDGEUI_INDEX@@ABU_GUID@@PAPAX@Z @ 0x100FC95E (-EdgeUiHint_CreateInstance@@YGJW4EDGEUI_INDEX@@ABU_GUID@@PAPAX@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z @ 0x101015F3 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEAAV012@PAUIUnknown@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __userpurge AppBarInvoker::SetSite@<eax>(unsigned int a1@<esi>, IUnknown *this, struct IUnknown *a3)
{
  CFileExtensionVector **v3; // ecx
  bool v4; // bl
  bool v5; // bh
  IUnknown_vtbl *v6; // ecx
  IUnknown_vtbl *v7; // eax
  IUnknown **v8; // esi
  void *Instance; // eax
  const char *v12; // [esp+0h] [ebp-8h]
  int v13; // [esp+4h] [ebp-4h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  v3 = (CFileExtensionVector **)&this[2];
  v4 = !this[2].__vftable && a3;
  v5 = !a3 && *v3;
  if ( v4 || v5 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::operator=(v3, (CFileExtensionVector *)a3);
    if ( v5 )
    {
      v6 = this[12].__vftable;
      if ( v6 )
      {
        (*((void (__thiscall **)(_DWORD, IUnknown_vtbl *, int))v6->QueryInterface + 4))(
          *((_DWORD *)v6->QueryInterface + 4),
          v6,
          1);
        IUnknown_SetSite((IUnknown *)this[12].__vftable, 0);
      }
      v7 = this[7].__vftable;
      if ( v7 )
        (*((void (__thiscall **)(_DWORD, IUnknown_vtbl *, GUID *, int, int))v7->QueryInterface + 4))(
          *((_DWORD *)v7->QueryInterface + 4),
          v7,
          &GUID_NULL,
          -1,
          1);
    }
    else if ( v4 )
    {
      v8 = (IUnknown **)&this[12];
      Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)&this[12]);
      Instance = (void *)EdgeUiHint_CreateInstance((void *)2, &this[12].__vftable);
      if ( (int)Instance < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
          Instance,
          a1,
          v12,
          v13);
      if ( *v8 )
      {
        IUnknown_SetSite(*v8, this);
        ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, int))(*v8)->__vftable[2].QueryInterface)(
          (*v8)->__vftable[2].QueryInterface,
          *v8,
          1);
      }
    }
  }
  return 0;
}
