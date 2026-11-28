/*
 * XREFs of ?_UpdateText@CAutoComplete@@IAEXHHPBG0@Z @ 0x69BA3162
 * Callers:
 *     ?_Append@CAutoComplete@@IAEXABVCACString@@H@Z @ 0x69BA1270 (-_Append@CAutoComplete@@IAEXABVCACString@@H@Z.c)
 * Callees:
 *     ?_SetEditText@CAutoComplete@@IAEXPBG@Z @ 0x69BA2982 (-_SetEditText@CAutoComplete@@IAEXPBG@Z.c)
 */

void __userpurge CAutoComplete::_UpdateText(
        HWND *this@<ecx>,
        int a2@<edi>,
        WPARAM wParam,
        unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  WPARAM v6; // [esp-8h] [ebp-10h]
  WPARAM v7; // [esp-8h] [ebp-10h]
  LPARAM v8; // [esp+0h] [ebp-8h]
  LPARAM v9; // [esp+0h] [ebp-8h]
  LPARAM v10; // [esp+0h] [ebp-8h]
  LPARAM v11; // [esp+0h] [ebp-8h]

  CAutoComplete::_SetEditText((CAutoComplete *)this, a2, a4);
  HIDWORD(v6) = wParam;
  LODWORD(v6) = wParam;
  SendMessageW(this[271], 0xB1u, v6, v8);
  HIDWORD(v7) = a5;
  LODWORD(v7) = 0;
  SendMessageW(this[271], 0xC2u, v7, v9);
  SendMessageW(this[271], 0xB1u, wParam, v10);
  SendMessageW(this[271], 0xB9u, 1uLL, v11);
}
