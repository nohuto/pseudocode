/*
 * XREFs of ?AppendID@CAutoPlayHandlerChooser@@MAEJPBGK@Z @ 0x101CA8C0
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MAEJIJ@Z @ 0x101CFE50 (-OnInitDialog@CAutoplayDialog@@MAEJIJ@Z.c)
 *     ?_CheckForNewHandlers@CAutoplayDialog@@AAEJH@Z @ 0x101D1B63 (-_CheckForNewHandlers@CAutoplayDialog@@AAEJH@Z.c)
 *     ?_OnNewContentType@CAutoplayDialog@@AAEJK@Z @ 0x101D253F (-_OnNewContentType@CAutoplayDialog@@AAEJK@Z.c)
 *     ?_OnSniffComplete@CAutoplayDialog@@AAEJK@Z @ 0x101D263A (-_OnSniffComplete@CAutoplayDialog@@AAEJK@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall CAutoPlayHandlerChooser::AppendID(
        CAutoPlayHandlerChooser *this,
        unsigned __int16 *a2,
        unsigned int Value)
{
  unsigned __int16 *v3; // edi
  signed int v5; // esi
  _WORD *v6; // ecx
  unsigned __int16 *v7; // ecx
  __int16 v8; // ax
  char *v9; // ecx
  __int16 v10; // ax
  int v11; // ecx
  unsigned int v12; // edi
  signed int v13; // eax
  unsigned int v14; // kr04_4
  _WORD *v15; // edx
  unsigned int v17; // ecx
  unsigned int v18; // edx
  LPVOID *v19; // ebx
  unsigned int v20; // kr0C_4
  unsigned __int16 v21; // ax
  struct DirectUI::Element *Descendent; // eax
  _DWORD *Children; // eax
  int v24; // ecx
  DirectUI::Element **v25; // eax
  DirectUI::Value *v26; // ecx
  unsigned int v28; // [esp-10h] [ebp-48h]
  int v29; // [esp+0h] [ebp-38h]
  LPVOID *v31; // [esp+10h] [ebp-28h]
  unsigned __int16 *v32; // [esp+14h] [ebp-24h] BYREF
  unsigned int v33; // [esp+18h] [ebp-20h] BYREF
  wchar_t Buffer[12]; // [esp+1Ch] [ebp-1Ch] BYREF

  v3 = 0;
  v33 = 0;
  v32 = 0;
  if ( __ultow_s(Value, Buffer, 0xA0000000BuLL, v29) )
  {
    v5 = -2147467259;
    goto LABEL_35;
  }
  v6 = (_WORD *)*((_DWORD *)this + 48);
  v31 = (LPVOID *)((char *)this + 192);
  if ( v6 )
  {
    v15 = v6 + 1;
    while ( *v6++ )
      ;
    v17 = v6 - v15;
    v18 = v17 + wcslen(Buffer) + 2;
    v33 = v18;
    if ( a2 )
    {
      v17 = wcslen(a2);
      v18 += v17 + 1;
      v33 = v18;
    }
    v5 = _AllocStringWorker<CTCoAllocPolicy>((unsigned __int16 *)&pszDefault, v18, v17, &v32);
    if ( v5 >= 0 )
    {
      v3 = v32;
      if ( a2 )
      {
        v19 = v31;
        v5 = StringCchPrintfW(v32, v33, L"%s;%s", *v31, a2);
        if ( v5 < 0 )
          goto LABEL_35;
        CoTaskMemFree(*v31);
        v20 = wcslen(v3);
        v5 = _AllocStringWorker<CTCoAllocPolicy>(v3, v20, v20, (unsigned __int16 **)v31);
      }
      else
      {
        v19 = v31;
      }
      if ( v5 < 0 )
        goto LABEL_35;
      v13 = StringCchPrintfW(v3, v33, L"%s;%s", *v19, Buffer);
      goto LABEL_24;
    }
    goto LABEL_34;
  }
  if ( !a2 )
  {
    v14 = wcslen(Buffer);
    v13 = _AllocStringWorker<CTCoAllocPolicy>(Buffer, v14, v14, &v32);
    v3 = v32;
    goto LABEL_24;
  }
  v7 = a2;
  do
    v8 = *v7++;
  while ( v8 != (_WORD)v33 );
  v5 = _AllocStringWorker<CTCoAllocPolicy>(a2, v7 - (a2 + 1), v7 - (a2 + 1), (unsigned __int16 **)this + 48);
  if ( v5 < 0 )
    goto LABEL_35;
  v9 = (char *)*v31;
  do
  {
    v10 = *(_WORD *)v9;
    v9 += 2;
  }
  while ( v10 );
  v11 = (v9 - ((_BYTE *)*v31 + 2)) >> 1;
  v12 = v11 + wcslen(Buffer) + 2;
  v5 = _AllocStringWorker<CTCoAllocPolicy>((unsigned __int16 *)&pszDefault, v12, v11, &v32);
  if ( v5 < 0 )
  {
LABEL_34:
    v3 = v32;
    goto LABEL_35;
  }
  v28 = v12;
  v3 = v32;
  v13 = StringCchPrintfW(v32, v28, L"%s;%s", *v31, Buffer);
LABEL_24:
  v5 = v13;
  if ( v13 >= 0 )
  {
    v21 = StrToID(L"eList");
    Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 44), v21);
    if ( Descendent )
    {
      v33 = 0;
      Children = (_DWORD *)DirectUI::Element::GetChildren(Descendent, &v33);
      if ( Children )
      {
        v24 = *Children;
        if ( (*Children & 0xFFFFFFF) != 0 )
        {
          v25 = (DirectUI::Element **)(Children + 1);
          if ( ((unsigned int)&_ImageBase & v24) != 0 )
            v25 = (DirectUI::Element **)*v25;
          if ( *v25 )
            v5 = DirectUI::Element::SetID(*v25, v3);
        }
      }
      v26 = (DirectUI::Value *)v33;
      if ( v33 )
      {
        v33 = 0;
        DirectUI::Value::Release(v26);
      }
    }
  }
LABEL_35:
  CoTaskMemFree(v3);
  return v5;
}
