/*
 * XREFs of ?OnBeforeContextMenu@CProperTreeHost@@UAGJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x69BF5650
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShouldShowNavigationRoots@CProperTreeHost@@AAE_NXZ @ 0x698B6474 (-_ShouldShowNavigationRoots@CProperTreeHost@@AAE_NXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContextMenu@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69AD6180 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContextMenu@@@D.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContextMenu@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContextMenu@@@123@ABU_GUID@@PAPAX@Z @ 0x69BF4166 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContextMenu@@@.c)
 *     ??$Make@VCNullSpaceContextMenu@@PAVCProperTreeHost@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCNullSpaceContextMenu@@@12@$$QAPAVCProperTreeHost@@@Z @ 0x69BF4306 (--$Make@VCNullSpaceContextMenu@@PAVCProperTreeHost@@@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCNull.c)
 */

int __stdcall CProperTreeHost::OnBeforeContextMenu(
        CProperTreeHost *this,
        struct IShellItem *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v4; // esi
  void *v5; // ecx
  volatile signed __int32 **v6; // eax
  volatile signed __int32 *v7; // ecx
  volatile signed __int32 *v8; // eax
  volatile signed __int32 *v9; // eax
  char v11; // [esp+8h] [ebp-Ch] BYREF
  int v12; // [esp+Ch] [ebp-8h] BYREF
  volatile signed __int32 *v13; // [esp+10h] [ebp-4h] BYREF

  v4 = -2147467259;
  *a4 = 0;
  if ( !a2 && CProperTreeHost::_ShouldShowNavigationRoots((CProperTreeHost *)((char *)this - 216)) )
  {
    v5 = (void *)*((_DWORD *)this + 21);
    if ( v5 )
      return Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IContextMenu>>(
               v5,
               a4);
    v12 = (int)this - 216;
    v6 = Microsoft::WRL::Details::Make<CNullSpaceContextMenu,CProperTreeHost *>(&v13, &v12);
    v7 = 0;
    if ( &v11 != (char *)v6 )
    {
      v7 = *v6;
      *v6 = 0;
    }
    v8 = (volatile signed __int32 *)*((_DWORD *)this + 21);
    *((_DWORD *)this + 21) = v7;
    if ( v8 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IContextMenu>::Release(v8);
    v9 = v13;
    if ( v13 )
    {
      v13 = 0;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IContextMenu>::Release(v9);
    }
    v5 = (void *)*((_DWORD *)this + 21);
    v4 = v5 != 0 ? 0 : -2147024882;
    if ( v5 )
      return Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IContextMenu>>(
               v5,
               a4);
  }
  return v4;
}
