/*
 * XREFs of ?SetEvaluatingAsyncState@Button3d@@QAEJ_N@Z @ 0x69B61734
 * Callers:
 *     ?SetEvaluatingAsyncState@CSplitButton@@QAEX_N@Z @ 0x69B61775 (-SetEvaluatingAsyncState@CSplitButton@@QAEX_N@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall Button3d::SetEvaluatingAsyncState(Button3d *this, bool a2)
{
  struct DirectUI::Value *Bool; // eax
  DirectUI::Value *v4; // edi
  int v6; // esi

  Bool = DirectUI::Value::CreateBool(a2);
  v4 = Bool;
  if ( !Bool )
    return -2147024882;
  v6 = DirectUI::Element::SetValue(
         this,
         (const struct DirectUI::PropertyInfo *(__stdcall *)())Button3d::EvaluatingAsyncStateProp,
         1,
         Bool);
  DirectUI::Value::Release(v4);
  return v6;
}
