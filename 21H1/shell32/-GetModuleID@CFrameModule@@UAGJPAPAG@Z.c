/*
 * XREFs of ?GetModuleID@CFrameModule@@UAGJPAPAG@Z @ 0x698BBD30
 * Callers:
 *     ?_CreateOrSetInnerObject@CDUIViewFrame@@CGXPAUIUnknown@@J@Z @ 0x698BB520 (-_CreateOrSetInnerObject@CDUIViewFrame@@CGXPAUIUnknown@@J@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFrameModule::GetModuleID(CFrameModule *this, LPWSTR *ppwsz)
{
  DirectUI::Value *Value; // edi
  const WCHAR *String; // eax
  HRESULT v4; // esi

  Value = DirectUI::Element::GetValue(
            (CFrameModule *)((char *)this - 144),
            (const struct DirectUI::PropertyInfo *)&off_69801A00,
            2,
            0);
  String = DirectUI::Value::GetString(Value);
  v4 = SHStrDupW(String, ppwsz);
  DirectUI::Value::Release(Value);
  return v4;
}
