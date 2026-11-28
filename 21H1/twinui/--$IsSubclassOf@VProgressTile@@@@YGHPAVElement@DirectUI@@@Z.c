/*
 * XREFs of ??$IsSubclassOf@VProgressTile@@@@YGHPAVElement@DirectUI@@@Z @ 0x10376EB3
 * Callers:
 *     ??$element_cast@VProgressTile@@@@YGPAVProgressTile@@PAVElement@DirectUI@@@Z @ 0x103771E4 (--$element_cast@VProgressTile@@@@YGPAVProgressTile@@PAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall IsSubclassOf<ProgressTile>(void *this)
{
  int v1; // edi

  v1 = (*(int (__thiscall **)(void *))(*(_DWORD *)this + 140))(this);
  return (*(unsigned __int8 (__thiscall **)(int, struct DirectUI::IClassInfo *))(*(_DWORD *)v1 + 40))(
           v1,
           ProgressTile::s_pClassInfo);
}
