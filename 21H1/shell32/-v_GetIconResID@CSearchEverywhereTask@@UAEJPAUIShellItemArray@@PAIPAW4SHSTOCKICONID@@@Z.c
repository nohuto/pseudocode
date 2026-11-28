/*
 * XREFs of ?v_GetIconResID@CSearchEverywhereTask@@UAEJPAUIShellItemArray@@PAIPAW4SHSTOCKICONID@@@Z @ 0x69970580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __thiscall CSearchEverywhereTask::v_GetIconResID(
        CSearchEverywhereTask *this,
        struct IShellItemArray *a2,
        unsigned int *a3,
        enum SHSTOCKICONID *a4)
{
  *a3 = 323;
  *a4 = SIID_DOCNOASSOC;
  return 0;
}
