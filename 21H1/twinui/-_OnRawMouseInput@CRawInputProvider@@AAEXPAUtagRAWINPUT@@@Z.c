/*
 * XREFs of ?_OnRawMouseInput@CRawInputProvider@@AAEXPAUtagRAWINPUT@@@Z @ 0x10347EF9
 * Callers:
 *     ?_OnRawInput@CRawInputProvider@@AAEXPAUHRAWINPUT__@@@Z @ 0x10347DD9 (-_OnRawInput@CRawInputProvider@@AAEXPAUHRAWINPUT__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_e729dd25da4985e70593902ee893aeb8__const___ @ 0x1034783A (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefaultH_ea_1034783A.c)
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_fc6f1d006307f220970eff6965d0c7f5__const___ @ 0x1034787F (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefaultH_ea_1034787F.c)
 *     CRawInputProvider::_ForEachListener_1__lambda_e572d3449d77f0625df069089db57fdc___ @ 0x103478C4 (CRawInputProvider--_ForEachListener_1__lambda_e572d3449d77f0625df069089db57fdc___.c)
 */

void __thiscall CRawInputProvider::_OnRawMouseInput(CRawInputProvider *this, struct tagRAWINPUT *a2)
{
  struct tagRAWINPUT *v3; // ecx
  unsigned int v4; // ebx
  _DWORD v5[3]; // [esp+Ch] [ebp-C0h] BYREF
  _DWORD v6[3]; // [esp+18h] [ebp-B4h] BYREF
  _DWORD **v7[2]; // [esp+24h] [ebp-A8h] BYREF
  tagPOINT Point; // [esp+2Ch] [ebp-A0h] BYREF
  LONG MessageTime; // [esp+34h] [ebp-98h] BYREF
  tagPOINT *p_Point; // [esp+38h] [ebp-94h] BYREF
  struct tagRAWINPUT **p_ulRawButtons; // [esp+3Ch] [ebp-90h] BYREF
  ULONG *p_ulButtons; // [esp+40h] [ebp-8Ch]
  ULONG ulButtons; // [esp+44h] [ebp-88h] BYREF
  unsigned __int32 ulRawButtons; // [esp+48h] [ebp-84h] BYREF
  unsigned int v15; // [esp+4Ch] [ebp-80h] BYREF
  _WORD v16[2]; // [esp+50h] [ebp-7Ch] BYREF
  int v17; // [esp+54h] [ebp-78h]
  _BYTE v18[4]; // [esp+58h] [ebp-74h]
  __int16 v19; // [esp+5Ch] [ebp-70h]
  int v20; // [esp+60h] [ebp-6Ch]
  char v21; // [esp+64h] [ebp-68h]
  __int16 v22; // [esp+68h] [ebp-64h]
  int v23; // [esp+6Ch] [ebp-60h]
  char v24; // [esp+70h] [ebp-5Ch]
  __int16 v25; // [esp+74h] [ebp-58h]
  int v26; // [esp+78h] [ebp-54h]
  char v27; // [esp+7Ch] [ebp-50h]
  __int16 v28; // [esp+80h] [ebp-4Ch]
  int v29; // [esp+84h] [ebp-48h]
  char v30; // [esp+88h] [ebp-44h]
  __int16 v31; // [esp+8Ch] [ebp-40h]
  int v32; // [esp+90h] [ebp-3Ch]
  char v33; // [esp+94h] [ebp-38h]
  __int16 v34; // [esp+98h] [ebp-34h]
  int v35; // [esp+9Ch] [ebp-30h]
  char v36; // [esp+A0h] [ebp-2Ch]
  __int16 v37; // [esp+A4h] [ebp-28h]
  int v38; // [esp+A8h] [ebp-24h]
  char v39; // [esp+ACh] [ebp-20h]
  __int16 v40; // [esp+B0h] [ebp-1Ch]
  int v41; // [esp+B4h] [ebp-18h]
  char v42; // [esp+B8h] [ebp-14h]
  __int16 v43; // [esp+BCh] [ebp-10h]
  int v44; // [esp+C0h] [ebp-Ch]
  char v45; // [esp+C4h] [ebp-8h]

  GetPhysicalCursorPos(&Point);
  v3 = a2;
  v4 = 0;
  if ( a2->data.mouse.ulButtons || a2->data.mouse.ulRawButtons )
  {
    ulButtons = a2->data.mouse.ulButtons;
    ulRawButtons = a2->data.mouse.ulRawButtons;
    p_Point = &Point;
    p_ulRawButtons = &a2;
    p_ulButtons = &ulButtons;
    CRawInputProvider::_ForEachListener_1__lambda_e572d3449d77f0625df069089db57fdc___(this, (int)&p_Point);
    v3 = a2;
  }
  v19 = 4;
  v22 = 16;
  v25 = 64;
  v16[0] = 1;
  v18[0] = 1;
  v20 = 1;
  v21 = 1;
  v24 = 1;
  v28 = 256;
  v34 = 8;
  v37 = 32;
  v40 = 128;
  v17 = 0;
  v23 = 2;
  v26 = 3;
  v27 = 1;
  v29 = 4;
  v30 = 1;
  v31 = 2;
  v32 = 0;
  v33 = 0;
  v35 = 1;
  v36 = 0;
  v38 = 2;
  v39 = 0;
  v41 = 3;
  v42 = 0;
  v43 = 512;
  v44 = 4;
  v45 = 0;
  v15 = 0;
  do
  {
    if ( (v16[6 * v4] & WORD2(v3->header.wParam)) != 0 )
    {
      if ( v18[12 * v4] )
      {
        v6[0] = &Point;
        v6[1] = v16;
        v6[2] = &v15;
        MessageTime = GetMessageTime();
        v7[1] = (_DWORD **)v6;
        v7[0] = (_DWORD **)&MessageTime;
        CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_e729dd25da4985e70593902ee893aeb8__const___(
          (_DWORD *)this + 19,
          (int)v6,
          v7);
      }
      else
      {
        v5[0] = &Point;
        v5[1] = v16;
        v5[2] = &v15;
        ulRawButtons = GetMessageTime();
        p_ulButtons = v5;
        p_ulRawButtons = (struct tagRAWINPUT **)&ulRawButtons;
        CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_fc6f1d006307f220970eff6965d0c7f5__const___(
          (_DWORD *)this + 19,
          (int)v5,
          (_DWORD ***)&p_ulRawButtons);
      }
      v4 = v15;
      v3 = a2;
    }
    v15 = ++v4;
  }
  while ( v4 < 0xA );
}
