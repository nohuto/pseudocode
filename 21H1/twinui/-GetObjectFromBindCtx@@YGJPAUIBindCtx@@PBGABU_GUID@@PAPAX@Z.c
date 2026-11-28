/*
 * XREFs of ?GetObjectFromBindCtx@@YGJPAUIBindCtx@@PBGABU_GUID@@PAPAX@Z @ 0x102B98E3
 * Callers:
 *     ??$_CreatePropertyBagBindCtx@K@@YGJPAUIBindCtx@@PBGKPAPAU0@@Z @ 0x102B8F71 (--$_CreatePropertyBagBindCtx@K@@YGJPAUIBindCtx@@PBGKPAPAU0@@Z.c)
 *     ?_ParseWithStorageItem@CAppInstanceFolder@@AAEJPBGPAUIBindCtx@@PAPAU_ITEMID_CHILD@@@Z @ 0x10305BFE (-_ParseWithStorageItem@CAppInstanceFolder@@AAEJPBGPAUIBindCtx@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     ??$_CreatePropertyBagBindCtx@PBG@@YGJPAUIBindCtx@@PBG1PAPAU0@@Z @ 0x103D0A78 (--$_CreatePropertyBagBindCtx@PBG@@YGJPAUIBindCtx@@PBG1PAPAU0@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __userpurge GetObjectFromBindCtx@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IBindCtx *a3,
        const unsigned __int16 *a4,
        const struct _GUID *a5,
        void **a6)
{
  int v6; // edi
  _DWORD **v8; // [esp+8h] [ebp-4h] BYREF

  v6 = -2147467262;
  *(_DWORD *)a4 = 0;
  if ( a2
    && (*(int (__thiscall **)(_DWORD, int, int, _DWORD ***))(*(_DWORD *)a2 + 40))(
         *(_DWORD *)(*(_DWORD *)a2 + 40),
         a2,
         a1,
         &v8) >= 0 )
  {
    v6 = ((int (__thiscall *)(_DWORD, _DWORD **, struct IBindCtx *, const unsigned __int16 *))**v8)(**v8, v8, a3, a4);
    ((void (__thiscall *)(_DWORD, _DWORD **))(*v8)[2])((*v8)[2], v8);
  }
  return v6;
}
