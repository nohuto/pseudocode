/*
 * XREFs of ?_CanShowPane@CCommandModuleInner@@AAEHPBGABU_GUID@@U2@@Z @ 0x698BA528
 * Callers:
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AAEXXZ @ 0x698BA32F (-_UpdatePreviewButton@CCommandModuleInner@@AAEXXZ.c)
 *     ?OnEvent@CCommandModuleInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69B61240 (-OnEvent@CCommandModuleInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?CanShowPaneAux@@YGJPBGABU_GUID@@U1@1PAUIUnknown@@PAH@Z @ 0x698BA56C (-CanShowPaneAux@@YGJPBGABU_GUID@@U1@1PAUIUnknown@@PAH@Z.c)
 */

BOOL __thiscall CCommandModuleInner::_CanShowPane(
        CCommandModuleInner *this,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        struct _GUID a4)
{
  int v4; // ebx
  struct _GUID v6; // [esp-14h] [ebp-24h]
  struct IUnknown *v7; // [esp+0h] [ebp-10h]
  int *v8; // [esp+4h] [ebp-Ch]
  int v9; // [esp+Ch] [ebp-4h] BYREF

  v4 = 0;
  v6.Data1 = (unsigned int)&v9;
  *(_DWORD *)&v6.Data2 = a4.Data1;
  *(_QWORD *)v6.Data4 = *(_QWORD *)&a4.Data2;
  if ( CanShowPaneAux(
         (const unsigned __int16 *)this,
         *((const struct _GUID **)this + 35),
         v6,
         *(const struct _GUID **)&a4.Data4[4],
         v7,
         v8) >= 0 )
    return (v9 & 2) == 0;
  return v4;
}
