/*
 * XREFs of ?v_GetInfoTip@CMenuStaticToolbar@@MAEJHPAGI@Z @ 0x69CE7C80
 * Callers:
 *     <none>
 * Callees:
 *     ?CallCB@CMenuStaticToolbar@@IAEJIKIJ@Z @ 0x698CF929 (-CallCB@CMenuStaticToolbar@@IAEJIKIJ@Z.c)
 */

int __thiscall CMenuStaticToolbar::v_GetInfoTip(
        CMenuStaticToolbar *this,
        unsigned int a2,
        unsigned __int16 *a3,
        unsigned int a4)
{
  return CMenuStaticToolbar::CallCB(this, a2, 0xDu, (unsigned int)a3, a4);
}
