/*
 * XREFs of ?Load@CResultsFolder@@UAGJPAUIPropertyBag@@PAUIErrorLog@@@Z @ 0x69BB3440
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CResultsFolder::Load(CResultsFolder *this, IPropertyBag *propBag, struct IErrorLog *a3)
{
  BOOL v3; // edi
  BOOL v4; // eax
  BOOL v5; // eax
  BOOL v7; // [esp+Ch] [ebp-10h] BYREF
  BOOL v8; // [esp+10h] [ebp-Ch] BYREF
  BOOL value; // [esp+14h] [ebp-8h] BYREF

  v3 = 0;
  if ( PSPropertyBag_ReadBOOL(propBag, L"ShowAll", &value) >= 0 )
  {
    v4 = value;
  }
  else
  {
    v4 = 0;
    value = 0;
  }
  if ( v4 )
    *((_DWORD *)this + 3) |= 1u;
  if ( PSPropertyBag_ReadBOOL(propBag, L"NoChildDropTarget", &v8) >= 0 )
  {
    v5 = v8;
  }
  else
  {
    v5 = 0;
    v8 = 0;
  }
  if ( v5 )
    *((_DWORD *)this + 3) |= 2u;
  if ( PSPropertyBag_ReadBOOL(propBag, L"CustomContextMenu", &v7) >= 0 )
    v3 = v7;
  if ( v3 )
    *((_DWORD *)this + 3) |= 4u;
  return 0;
}
